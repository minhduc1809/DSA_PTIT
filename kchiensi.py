def sinh(a, n, k):
    for i in range(k - 1, -1, -1):
        max_val = n - k + (i + 1)
        if a[i] < max_val:
            a[i] += 1
            for j in range(i + 1, k):
                a[j] = a[j - 1] + 1
            return a     
    return [0]
for x in range(int(input())):
    n,k = map(int,input().split())
    a = list(map(int,input().split()))
    res = list(set(a)-set(sinh(a,n,k)))
    print(len(res))

