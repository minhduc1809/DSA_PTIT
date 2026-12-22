n,w = map(int, input().split())
c = list(map(int, input().split()))
a = list(map(int, input().split()))
dp = [[0]*(w+1) for x in range(n + 1)]
for i in range(1, n + 1):
    for w in range(w + 1):
        dp[i][w] = dp[i - 1][w]
        if a[i - 1] <= w:
            dp[i][w] = max(dp[i][w],dp[i - 1][w - a[i - 1]] + c[i - 1])
res = dp[n][w]
arr = [0]*n
w = w
for i in range(n, 0, -1):
    if dp[i][w] != dp[i - 1][w]:
        arr[i - 1] = 1
        w -= a[i - 1]
print(res)
print(*arr)