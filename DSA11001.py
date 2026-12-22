def tinh (s,p,a):
    if p >= len(s):
        return
    tinh(s,2*p+1,a)
    a.append(s[p])
    tinh(s,2*p+2,a)
for _ in range(int(input())):
    n = int(input())
    s = input().split()
    a=[]
    tinh(s,0,a)
    print(eval("".join(a)))