t = int(input())
for x in range(t):
    s=list(input())
    n=len(s)-1
    while n >= 0 and s[n] == "1":
        s[n]="0"
        n-=1
    if n >= 0 :
        s[n]="1"
    print("".join(s))
    