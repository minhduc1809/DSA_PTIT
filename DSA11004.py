from collections import deque
b = []
def duyet(l,r,c,b):
    if not c:
        return
    if l.get(c[0]):
        c.append(l.get(c[0]))
    if r.get(c[0]):
        c.append(r.get(c[0]))
    b.append(c.popleft())
    duyet(l,r,c,b)
for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    c = deque()
    l = {}
    r = {}
    for i in range(0,len(a),3):
        cha = a[i]
        con = a[i+1]
        if a[i+2] == 'L':
            l[cha] = con
        else:
            r[cha] = con
    c.append(a[0])
    b.clear()
    duyet(l,r,c,b)
    print(*b)