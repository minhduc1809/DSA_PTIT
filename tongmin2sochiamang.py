for _ in range(int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    a.sort()
    so1=""
    so2=""
    for i in range(0,n,2):
        so1+=str(a[i])
        if i+1<n:
            so2+=str(a[i+1])
    print(int(so1)+int(so2))