n = int(input())
a = [[0] * (n + 1) for _ in range(n + 1)]
for i in range(1, n + 1):
    c = list(map(int, input().split()))
    for j in c:
        a[i][j] = 1
for i in range(1, n + 1):
    for j in range(i + 1, n + 1):
        if a[i][j] or a[j][i]:
            print(i, j)