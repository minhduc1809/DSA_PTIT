def duyet(a,b,l,r):
    if l >= r:
        return
    m = (l+r-1)//2
    duyet(a,b,l,m)
    duyet(a,b,m+1,r)
    b.append(a[m])
for _ in range (int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    b = []
    duyet(sorted(a),b,0,n)
    print(*b)


