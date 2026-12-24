def duyet(pre,ino,ma):
    global maxx
    if len(pre) == 0 and len(ino) == 0:
        maxx = max(ma,maxx)
        ma = 0
        return
    for i in range (0 ,len(ino)):
        if ino[i] == pre[0]:
            x = i
            ma = ma+1
            break
    duyet(pre[1:x+1],ino[0:x],ma)
    duyet(pre[x+1:],ino[x+1:],ma)
for _ in range(int(input())):
    n = int(input())
    pre = list(map(int,input().split()))
    ino = sorted(pre)
    maxx = 0
    duyet(pre,ino,0)
    print(maxx-1)