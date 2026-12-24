def duyet(pre,ino,u):
    if len(pre) == 0 and len(ino) <= 0:
        return
    for i in range (0 ,len(ino)):
        if ino[i] == pre[0]:
            x = i
            u = pre[0]
            break
    if x == 0 and len(ino) == 1:
        b.append(pre[0])
        return
    duyet(pre[1:x+1],ino[0:x],u)
    duyet(pre[x+1:],ino[x+1:],u)
for _ in range(int(input())):
    n = int(input())
    pre = list(map(int,input().split()))
    ino = sorted(pre)
    b = []
    duyet(pre,ino,0)
    print(n-len(b))