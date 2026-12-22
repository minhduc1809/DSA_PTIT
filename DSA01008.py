def sinh(s,n,k,d):
    if len(s) == n: 
        if d == k:
            print(s)
        return
    sinh(s+'0',n,k,d)
    if d<k:
        sinh(s+'1',n,k,d+1)
for _ in range(int(input())):
    n,k = map(int,input().split())
    sinh("",n,k,0)