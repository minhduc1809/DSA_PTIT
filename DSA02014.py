p = [-1, -1, -1, 0, 0, 1, 1, 1]
q = [-1, 0, 1, -1, 1, -1, 0, 1]
def Try(i, j, s, a, b, m, n, dic, res):
    for w in dic:
        if w == s:
            res.append(s)
    for y in range(8):
        f = i + p[y]
        g = j + q[y]
        if 0 <= f < m and 0 <= g < n and b[f][g] == 0:
            b[f][g] = 1
            Try(f, g, s + a[f][g], a, b, m, n, dic, res)
            b[f][g] = 0
for _ in range(int(input())):
    k, m, n = map(int, input().split())
    dic = input().split()
    a = [input().split() for _ in range(m)]
    b = [[0] * n for _ in range(m)]
    res = []
    for i in range(m):
        for j in range(n):
            b[i][j] = 1             
            Try(i, j, a[i][j], a, b, m, n, dic, res)
            b[i][j] = 0
    print(*res) if res else print(-1)