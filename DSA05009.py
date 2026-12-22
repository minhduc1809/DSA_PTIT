for _ in range (int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    s = sum(a)
    if s%2 == 1:
        print("NO")
        continue
    s  = s//2
    d = [False] * (s+1)
    d[0] = True
    for i in range (n):
        for j in range(s,a[i]-1,-1):
            if d[j-a[i]]:
                d[j] = True
    if d[s] == True:
        print("YES")
    else:
        print("NO")