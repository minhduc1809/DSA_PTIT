for _ in range(int(input())):
    v, e = map(int, input().split())
    c = [[] for _ in range(v + 1)]
    n = list(map(int,input().split()))
    for x in range(0,len(n),2):
        a, b = abs(n[x]),abs(n[x+1])
        if(1<=a<=v and 1<=b<=v):
            c[a].append(b)
            c[b].append(a)
    check = [False]*(v+1)
    def dfs(u):
        check[u]=True
        for i in c[u]:
            if not check[i]:
                dfs(i)
    dem = 0 
    for i in range(1,v+1):
        if not check[i] :
            dem+=1
            dfs(i)
    print(dem)