c = []
def duyet(l,r,u,c):
    if u not in l and u not in r:
        c.append(1)
        return 1
    elif u in l and u in r:
        duyet(l,r,l.get(u),c)
        duyet(l,r,r.get(u),c)
    else:
        c.append(0)
        return 0
for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    l = {}
    r = {}
    for i in range(0,len(a),3):
        cha = int(a[i])
        con = int(a[i+1])
        if a[i+2] =='L':
            l[cha] = con
        if a[i+2] == 'R':
            r[cha] = con
    c.clear()
    duyet(l,r,int(a[0]),c)
    if 0 in c:
        print(0)
    else:
        print(1)