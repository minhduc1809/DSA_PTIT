c = []
def duyet(l,r,c,u,dem):
    if u not in l and u not in r:
        c.append(dem)
        dem = 0
        return
    if u in l:
        duyet(l,r,c,l.get(u),dem+1)
    if u in r:
        duyet(l,r,c,r.get(u),dem+1)
check = [0]*15
for i in range(1,15,1):
    check[i] = check[i-1] + pow(2,i)
for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    if n not in check:
        print("No")
        continue
    l = {}
    r = {}
    for i in range(0,len(a),3):
        cha = int(a[i])
        con = int(a[i+1])
        if a[i+2] =='L':
            l[cha] = con
        if a[i+2] == 'R':
            l[cha] = con
    c.clear()
    duyet(l,r,c,int(a[0]),0)
    w = set(c)
    if len(w) == 1:
        print("Yes")
    else:
        print("No")
