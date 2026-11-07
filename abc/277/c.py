def dfs(v, parent):
    for i in range(len(adj[v])):
        u = adj[v][i]
        if u == parent:
            continue
        dfs(u, v)
        dp[v] = max(dp[v], dp[u] + 1)

n = int(input().strip())
adj = [[] for _ in range(n + 1)]
dp = [0 for _ in range(n + 1)]

for i in range(n - 1):
    a, b = map(int, input().strip().split())
    adj[a].append(b)
    adj[b].append(a)

dfs(1, -1)
print(max(dp))
