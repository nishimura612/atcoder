#!/usr/bin/perl
# make test から呼ぶ。1 ケース実行して「実行時間(ms) 打ち切ったか(0/1) 終了コード」を出力する。
#   使い方: perl tools/run.pl 打ち切りms 実行ファイル 入力ファイル 出力ファイル
#   終了コードはシグナルで落ちたとき 128 + シグナル番号 (シェルと同じ)
use strict;
use warnings;
use Time::HiRes qw(time ualarm);
use POSIX qw(:sys_wait_h);

my ($limit_ms, $bin, $in, $out) = @ARGV;
die "usage: $0 limit_ms bin in out\n" unless defined $out;

my $start = time;
my $pid   = fork;
die "fork: $!\n" unless defined $pid;
if ($pid == 0) {
    open STDIN,  '<', $in  or die "$in: $!\n";
    open STDOUT, '>', $out or die "$out: $!\n";
    exec { $bin } $bin or exit 127;
}

my $killed = 0;
local $SIG{ALRM} = sub { $killed = 1; kill 'KILL', $pid; };
ualarm($limit_ms * 1000);
while (waitpid($pid, 0) != $pid) { }
my $status = $?;
ualarm(0);

my $ms   = int((time - $start) * 1000 + 0.5);
my $code = ($status & 127) ? 128 + ($status & 127) : $status >> 8;
print "$ms $killed $code\n";
