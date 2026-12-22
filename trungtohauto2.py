for _ in range(int(input())):
    n=int(input())
    s=list(map(str,input().split()))
    if s[0] in ("+", "-", "*", "/"):
        i=len(s)-1
        while i >= 0 and len(s) > 1:
            if s[i] in ("+", "-", "*", "/"):
                if s[i] == "/": s[i]="//" 
                s[i:i+3] = [str(int(eval(s[i+1] + s[i] + s[i+2])))]
                i = min(i - 1, len(s) - 3)        
            else:
                i -= 1
    else: 
        i=2
        while i < len(s):
            if s[i] in ("+", "-", "*", "/"):
                if s[i] == "/": s[i]="//" 
                s[i-2:i+1] = [str(int(eval(s[i-2] + s[i] + s[i-1])))]
                i -= 1        
            else:
                i += 1
    print(s[0])