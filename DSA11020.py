for _ in range(int(input())):
    n = int(input())
    a = list(map(int,input().split()))
    if sorted(set(a)) == a:
        print(1)
    else:
        print(0)