n,k=map(int, input().split())
a=list(map(int, input().split()))
res=0
def solve(i,b):
    global res
    if len(b)==k :
        res+=1
        return 
    if i==n:
        return
    if len(b)==0 or a[i]>b[-1]:
        b.append(a[i])
        solve(i+1,b)
        b.pop()
    solve(i+1,b)
solve(0,[])
print(res)