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
 && rm -rf /var/lib/apt/lists/*

# AtCoder Library (#include <atcoder/all> で使える)
RUN git clone --depth 1 --branch v1.5.1 https://github.com/atcoder/ac-library.git /tmp/acl \
 && cp -r /tmp/acl/atcoder /usr/local/include/ \
 && rm -rf /tmp/acl

# ホスト (Homebrew) と同じ g++-16 という名前で呼べるようにする
RUN ln -s "$(command -v g++)" /usr/local/bin/g++-16

ENV CCACHE_DIR=/ccache
ENV PATH="/usr/lib/ccache:/root/.local/bin:${PATH}"

CMD ["bash"]
