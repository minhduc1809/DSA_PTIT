import sys
sys.setrecursionlimit(10**4)
def duyet(i,j,s):
    if i < 0 or i >= n or j < 0 or j >= n:
        return
    if j == n -1 and  i == n - 1:
        kq.append(s)
        return
    if i < n-1 and a[i+1][j] == 1:
        a[i+1][j] = 0
        duyet(i+1,j,s+'D')
        a[i+1][j] = 1
    if j < n-1 and a[i][j+1] == 1:
        a[i][j+1] = 0
        duyet(i,j+1,s+'R')
        a[i][j+1] = 1
    if i > 0 and a[i-1][j] == 1:
        a[i-1][j] = 0
        duyet(i-1,j,s+'U')
        a[i-1][j] = 1
    if j > 0 and a[i][j-1] == 1:
        a[i][j-1] = 0
        duyet(i,j-1,s+'L')
        a[i][j-1] = 1
for _ in range(int(input())):
    n = int(input())
    a = [list(map(int,input().split())) for i in range(n)]
    kq = []
    a[0][0] = 0 if a[0][0] == 1 else a[0][0]
    duyet(0,0,"") 
    if len(kq) == 0:
        print(-1)
    else:
        print(*sorted(kq))