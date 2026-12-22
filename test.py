def solve(i, b, sum):
    global check
    if sum == k:
        print("[",end="")
        for x in range (len(b)-1):
            print(b[x],end=" ")
        print(f"{b[len(b)-1]}]",end=" ")
        check=1
        return
    if sum>k or i==n:
        return
    b.append(a[i])
    solve(i+1,b,sum+a[i])
    b.pop()
    solve(i+1,b,sum)
for _ in range(int(input())):
    n,k=map(int, input().split())
    a=list(map(int, input().split()))
    a.sort()
    check=0
    solve(0,[],0)
    if check == 0:
        print(-1)
    else:
        print()