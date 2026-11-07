# ABC483 C の入力生成器 (make stress 用)
# 同点が起きやすいように、候補者も投票者も少なめにする


def gen(r):
    n = r.randint(2, 5)
    m = r.randint(1, 8)
    lines = [f"{n} {m}"]
    for _ in range(m):
        a, b = r.sample(range(1, n + 1), 2)  # A != B
        lines.append(f"{a} {b}")
    return "\n".join(lines) + "\n"
