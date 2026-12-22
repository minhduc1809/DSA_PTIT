from itertools import combinations
n,k = map(int,input().split())
a = [0] * 1000000
def sang():
    a[0]=1
    a[1]=1
    for i in range(2,1000):
        if a[i] == 0:
            for j in range(i*i,1000000,i):
                a[j]=1
sang()
x = 0
for i in combinations(range(1,n+1),k):
    x+=1
    if a[x] == 0:
        print(x, end = ": ")
        print(*i)

