for _ in range(int(input())):
    n,k = map(int,input().split())
    m = 1000000007
    print(pow(n,k,m))