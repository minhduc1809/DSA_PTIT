def duyet(lev,ino):
    if len(ino) == 0 and len(lev) == 0:
        return
    for i in range(0,len(ino)):
        if ino[i] == lev[0]:
            u = i
            break
    lev_t=[]
    for j in lev:
        if j in ino[0:u]:
            lev_t.append(j)
    pre.append(lev[0])
    duyet(lev_t,ino[0:u])
    lev_p=[]
    for j in lev:
        if j in ino[u+1:]:
            lev_p.append(j)
    duyet(lev_p,ino[u+1:])
for _ in range(int(input())):
    n = int(input())
    lev = list(map(int,input().split()))
    ino = sorted(lev)
    pre = []
    duyet(lev,ino)
    print(*pre)