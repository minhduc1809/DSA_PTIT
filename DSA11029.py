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
    h[1] = 0
    cha = [0]*(n+1)
    while b:
        u = b.popleft()
        for v in a[u]:
            if h[v] == -1:
                h[v] = h[u] + 1
                cha[v] = u
                b.append(v)
    for i in range(1, n+1):
        if i != 1 and len(a[i]) == 1:
            c = []
            u = i
            while u != 0:  
                c.append(u)
                u = cha[u]
            print(*c[::-1])
