from itertools import combinations
a= [0]*1000000
def sang():
    a[0]=1
    a[1]=1
    for i in range(2,1000):
        if a[i] == 0:
            for j in range(i*i,1000000,i):
                a[j]=1
sang()
for _ in range(int(input())):
    n,p,s = map(int,input().split())
    b = []
    res = []
    for i in range(p+1,s):
        if a[i] == 0:
            b.append(i)
    for x in combinations(range(len(b)),n):
        su = 0
        c = []
        for i in x:
            su+= b[i]
            c.append(b[i])
        if su == s:
            res.append(c)
    print(len(res))
    for i in res:
        print(*i)
