def tinh (s,p):
    if s[p] not in "-+*./":
        return int(s[p])
    l = tinh(s,2*p+1)
    r = tinh(s,2*p+2)
    if s[p] == "-":
        return l-r
    if s[p] == "+":
        return l+r
    if s[p] == "*":
        return l*r
    return l//r
for _ in range(int(input())):
    n = int(input())
    s = input().split()
    a=[]
    print(tinh(s,0))