from itertools import permutations
for _ in range(int(input())):
    n = int(input())
    for i in permutations(range(1,n+1)):
        c = 0
        for j in range(1,len(i)):
            if abs(i[j]-i[j-1]) == 1:
                c = 1
                break
        if c == 0:
            print(''.join(list(map(str,i))))