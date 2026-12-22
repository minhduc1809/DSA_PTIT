a = []
def duyet(pre,ino):
    if len(pre) == 0 and len(ino) == 0:
        return
    x = 0
    for i in range(0,len(ino)):
        if ino[i] == pre[0]:
            x = i
            break
    left = x + 1
    duyet(pre[1:left],ino[0:x])
    duyet(pre[left::],ino[left::])
    a.append(pre[0])    
for _ in range(int(input())):
    a.clear()  
    n = int(input())
    ino = list(map(int,input().split()))
    pre = list(map(int,input().split()))
    duyet(pre,ino)
    print(*a)