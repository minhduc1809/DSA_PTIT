from itertools import combinations
for _ in range(int(input())):
    n = int(input())
    s = input()
    a = []
    for j in range(1,n+1):
        for i in combinations(list(s),j):
            a.append(i)    
    for i in sorted(a):
        print("".join(i),end =  " ")
    print()