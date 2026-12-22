for _ in range (int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    s = max(a)
    for i in range(len(a)):
        j = i 
        while j<n-1 and a[j + 1]>=a[i]:
            j+=1
        k = i
        while k>0 and a[k - 1]>=a[i]:
            k-=1
        if a[i]*(j-k+1) > s :
            s = a[i]*(j-k+1)
    print(s)
        