c = []
def duyet(l,r,u,c,dem):
    if u not in l and u not in r:
        c.append(dem)
        dem = 0
        return
    if u in l:
        duyet(l,r,l.get(u),c,dem+1)
    if u in r:
        duyet(l,r,r.get(u),c,dem+1)
for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    l = {}
    r = {}
    for i in range(0,len(a),3):
        cha = int(a[i])
        con = int(a[i+1])
        if a[i+2] == 'L':
            l[cha] = con
        if a[i+2] == 'R':
            r[cha] = con
    c.clear()
    duyet(l,r,int(a[0]),c,0)
    res = set(c)
    if len(res) == 1:
        print("1")
    else:
        print("0")    