FROM gcc:16.2-trixie

WORKDIR /work

RUN apt-get update \
 && apt-get install -y --no-install-recommends \
    git time \
    python3 python3-pip pipx \
    ccache \
    ripgrep \
 && pipx ensurepath \
 && pipx install online-judge-tools \
 # Python 3.12 以降は distutils がないので、oj が起動するよう setuptools を足す
 && pipx inject online-judge-tools setuptools \
 && rm -rf /var/lib/apt/lists/*

# AtCoder Library はリポジトリの lib/atcoder を使う (Makefile が -I lib を付ける)

# ホスト (Homebrew) と同じ g++-16 という名前で呼べるようにする
RUN ln -s "$(command -v g++)" /usr/local/bin/g++-16

ENV CCACHE_DIR=/ccache
ENV PATH="/usr/lib/ccache:/root/.local/bin:${PATH}"

CMD ["bash"]
