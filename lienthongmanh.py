for _ in range(int(input())):
    v, e = map(int, input().split())
    c = [[] for _ in range(v + 1)]
    rev = [[] for _ in range(v + 1)]
    n = list(map(int, input().split()))
    for x in range(0, len(n), 2):
        a, b = n[x], n[x + 1]
        if 1 <= a <= v and 1 <= b <= v:
            c[a].append(b)
            rev[b].append(a)
    def dfs(u, graph, check):
        check[u] = True
        for i in graph[u]:
            if not check[i]:
                dfs(i, graph, check)
    check = [False] * (v + 1)
    dfs(1, c, check)
    if not all(check[1:]):
        print("NO")
        continue
    check = [False] * (v + 1)
    dfs(1, rev, check)
    if all(check[1:]):
        print("YES")
    else:
        print("NO")