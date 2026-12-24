def duyet(l,r):
    if l>r:
        return
    m= int((l+r)/2)
    if l == r:
        b.append(a[m])
    duyet(l,m-1)
    duyet(m+1,r)
for _ in range(int(input())):
    n = int(input())
    a = sorted(list(map(int,input().split())))
    b = []
    duyet(0,n-1)
    print(len(b))