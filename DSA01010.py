for _ in range (int(input())):
    n,k = map(int,input().split())
    a = list(map(int,input().split()))
    i = k - 1
    while i >= 0 and a[i] == n - k + i + 1:
        i-=1
    if i < 0:
        print(k)
    else:
        dem = 0
        b = a.copy()
        a[i] += 1
        for j in range(i+1,k):
            a[j] = a[j-1] + 1
        for j in b:
            if j not in a:
                dem += 1
        print(dem)