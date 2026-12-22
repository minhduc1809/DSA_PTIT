for _ in range (int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    b = []
    b.append(a)
    for i in range (n):
        c = []
        for j in range(0,len(a)-1):
            c.append(a[j]+a[j+1])
        if c:
            b.append(c)
        a = c
    for i in reversed(b):
        print("[",end="")
        print(*i,end="")
        print("] ",end="")
    print()
