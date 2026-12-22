from itertools import permutations
for _ in range(int(input())):
    n = int(input())
    a = []
    for i in range(n):
        a.append(list(map(int,input().split())))
    S = float('inf')
    for x in permutations(range(n)):
        Su = 0
        for i in range(len(x)-1):
            Su += a[x[i]][x[i+1]]
        if(S > Su):
            S = Su
    print(S)