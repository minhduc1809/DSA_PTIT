n,k=map(int, input().split())
a=list(map(int, input().split()))
res=[]
def solve(i, b, sum):
    if sum == k:
        res.append(b[:])
        return
    if sum>k or i==n:
        return
    b.append(a[i])
    solve(i+1,b,sum+a[i])
    b.pop()
    solve(i+1,b,sum)
solve(0,[],0)
for x in reversed(res):
    print(*x)
print(len(res))