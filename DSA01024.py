from itertools import combinations
n,k = map(int,input().split())
w = input().split()
for i in combinations(sorted(set(w)),k):
    print(*i)