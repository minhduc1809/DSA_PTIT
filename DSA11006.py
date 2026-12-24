from collections import deque
def duyet(l,r,c,res,t):
    if not c:
        return
    x = len(c)
    for _ in range(x):
        if t%2==1:
            u = c.popleft()
            if l.get(u):
                c.append(l.get(u))
            if r.get(u):
                c.append(r.get(u))
            res.append(u)
        else:
            u = c.pop()
            res.append(u)
            if r.get(u):
                c.appendleft(r.get(u))
            if l.get(u):
                c.appendleft(l.get(u))
    duyet(l,r,c,res,t+1)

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
    c = deque()
    res= []
    c.append(int(a[0]))
    duyet(l,r,c,res,0)
    print(*res)
    