def duyet(ino,level,res):
    if len(level) == 0 or len(ino) == 0:
        return
    x = 0
    for i in range(0,len(ino)):
        if ino[i] == level[0]:
            x=i
    level_trai=[]
    for j  in level:
        if j in ino[0:x]:
            level_trai.append(j)
    duyet(ino[0:x],level_trai,res)
    level_phai = []
    for j  in level:
        if j in ino[x+1:]:
            level_phai.append(j)
    duyet(ino[x+1:],level_phai,res)
    res.append(level[0])
for _ in range (int(input())):
    n = int(input())
    ino = list(map(int,input().split()))
    level = list(map(int,input().split()))
    res=[]
    duyet(ino,level,res)
    print(*res)