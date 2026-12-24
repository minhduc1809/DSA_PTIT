from collections import deque
for _ in range(int(input())):
    n = int(input())
    a = [[] for x in range(n+1)]
    for i in range (n-1):
        u,v = map(int,input().split())
        a[u].append(v)
        a[v].append(u)
    b = deque([1])
    h = [-1]*(n+1)
    while b:
        u = b.popleft()
        for v in a[u]:
            if h[v] == -1:
                h[v] = h[u] + 1
                b.append(v)
    print(max(h[1:])+1)