# make stress 用の入力生成器
#   make stress F=abc/483/c.cpp を初めて実行すると、これが abc/483/c_gen.py にコピーされる。
#   gen(r) は入力全体を文字列で返す。r は random.Random (シード固定済み) なので、乱数は必ず r から取る。
#   愚直解で解ける程度に小さい値にしておくと、食い違ったときに手で追いやすい。
#
#   r.randint(a, b)      a 以上 b 以下の整数
#   r.choice("abc")      1 文字選ぶ
#   r.sample(range(n), k)  重複なしで k 個
#   r.shuffle(lst)       並べ替え


def gen(r):
    n = r.randint(1, 8)
    a = [r.randint(1, 10) for _ in range(n)]
    return f"{n}\n{' '.join(map(str, a))}\n"
