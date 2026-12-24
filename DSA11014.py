import sys
sys.setrecursionlimit(10000)
def duyet(u, d):
    global tong
    if u not in l and u not in r:
        if d == 1:
            tong += val[u]      
        return
    if u in l:
        duyet(l[u], 0)
    if u in r:
        duyet(r[u], 1)
for _ in range(int(input())):
    n = int(input())
    a = input().split()
    l, r = {}, {}
    val = []                    
    moi_nhat = {}               
    root = 0
    for i in range(0, len(a), 3):
        cha, con = int(a[i]), int(a[i+1])
        if cha not in moi_nhat:
            root = moi_nhat[cha] = len(val)
            val.append(cha)
        id_cha = moi_nhat[cha] 
        id_con = len(val)
        val.append(con)
        moi_nhat[con] = id_con

        if a[i+2] == 'L':
            l[id_cha] = id_con
        else:
            r[id_cha] = id_con

    tong = 0
    duyet(0, 0)
    print(tong)