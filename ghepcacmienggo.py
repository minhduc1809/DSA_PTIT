t = int(input())                       
for _ in range(t):
    n = int(input())                    
    a = list(map(int, input().split())) 
    trai = [-1] * n
    phai = [n] * n
    ng = []                        
    for i in range(n):
        while ng and a[ng[-1]] >= a[i]:
            phai[ng.pop()] = i
        trai[i] = ng[-1] if ng else -1
        ng.append(i)
    rong = [phai[i] - trai[i] - 1 for i in range(n)]
    tm = sorted(range(n), key=lambda i: -a[i])
    kq = 0                             
    ln = 0                              
    j = 0
    while j < n:
        v = a[tm[j]]                   
        while j < n and a[tm[j]] == v:
            if rong[tm[j]] > ln:
                ln = rong[tm[j]]
            j += 1
        if ln >= v:
            kq = v
            break
    print(kq)
