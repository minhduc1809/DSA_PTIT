from itertools import permutations
n = int(input())
a = list(map(int,input().split()))
for i in permutations(sorted(a)):
    print(i)