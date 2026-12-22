for _ in range(int(input())):
    n,k = map(int,input().split())
    a = list(map(int,input().split()))
    i = k - 1
    while i >= 0 and a[i] == n-k+i+1:
        i-=1
    if i >= 0 :
        a[i]+=1
        for x in range (i+1,k):
            a[x] = a[x-1] + 1
        print(*a)
    else:
        for j in range(1,k):
            print(j, end=" ")
        print(k)