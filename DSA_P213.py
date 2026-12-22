def inorder (a,p):
    if p >= len(a):
        return
    inorder(a,2*p+1)
    print(a[p],end = " ")
    inorder(a,2*p+2)
for _ in range(int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    inorder(a,0)
    print()