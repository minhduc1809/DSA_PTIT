for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    n1 = int(input())
    a1 = list(map(str,input().split()))
    l = {}
    r = {}
    l1 = {}
    r1 = {}
    for i in range(0,len(a),3):
        cha = int(a[i])
        con = int(a[i+1])
        if a[i+2] =='L':
            l[cha] = con
        if a[i+2] == 'R':
            r[cha] = con
    for i in range(0,len(a1),3):
        cha = int(a1[i])
        con = int(a1[i+1])
        if a1[i+2] =='L':
            l1[cha] = con
        if a1[i+2] == 'R':
            r1[cha] = con
    if l1 == l and r1 == r:
        print(1)
    else:
        print(0)