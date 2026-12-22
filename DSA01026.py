def sinh(s,n,c,d):
    if len(s) == n-1:
        if c<3:
            print(s+"6")
        return
    if c < 3:
        sinh(s+"6",n,c+1,0)
    if d<1:
        sinh(s+"8",n,0,d+1)
n = int(input())
if n > 5:
    sinh("8",n,0,1)