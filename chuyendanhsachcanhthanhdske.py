for _ in range(int(input())):
    v, e = map(int, input().split())
    c = {}
    for x in range(e):
        a, b = map(int, input().split())
        if 1<=a<=v and 1<=b<=v:
            if a not in c:
                c[a] = [b]
            else:
                c[a].append(b)
    for i in range(1,v+1):
        print(f"{i}: {' '.join(map(str, c.get(i, [])))}")