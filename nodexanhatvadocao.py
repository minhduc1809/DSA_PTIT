from collections import deque
t = int(input())
for _ in range(t):
    n = int(input())
    a = [[] for _ in range(n + 1)]
    for _ in range(n - 1):
        u, v = map(int, input().split())
        a[u].append(v)
        a[v].append(u)
    h = [-1] * (n + 1)
    h[1] = 0
    q = deque([1])
    while q:
        u = q.popleft()
        for v in a[u]:
            if h[v] == -1:
                h[v] = h[u] + 1
                q.append(v)
    print(max(h))
