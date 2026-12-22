def Try(i,a):
    if(i>=n): return;
    Try(2*i+1,a)
    print(a[i],end=" ")
    Try(2*i+2,a)
for _ in range(int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    Try(0,a)
    print()