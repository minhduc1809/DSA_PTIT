def duyet(pre,ino):
    if len(ino) == 0 and len(pre) == 0:
        return
    for x in range(0,len(ino)):
        if ino[x] == pre[0]:
            u = x
            a = ino[x]
            break
    duyet(pre[1:u+1],ino[0:u])
    duyet(pre[u+1:],ino[u+1:])
    post.append(a)
for _ in range(int(input())):
    n = int(input())
    pre = list(map(int,input().split()))
    ino = sorted(pre)
    post = []
    duyet(pre,ino)
    print(*post)