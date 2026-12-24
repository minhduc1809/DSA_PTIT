import sys
sys.setrecursionlimit(2000)
for _ in range(int(input())):
    n = int(input())
    a = sorted(list(map(int,input().split())))
    print(a[(len(a)-1)//2])
    
