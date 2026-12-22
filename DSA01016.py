a=[]
def sinh(m,s):
    if s == n:
        print('(',end="")
        print(*a,end="")
        print(')',end=" ")
    for i in range(min(m,n-s),0,-1):
        a.append(i)
        sinh(i,s+i)
        a.pop()
for _ in range (int(input())):
    n = int(input())
    sinh(n,0)
    print()