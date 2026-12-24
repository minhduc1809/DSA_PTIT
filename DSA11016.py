for _ in range(int(input())):
    n = int(input())
    a = list(map(str,input().split()))
    b = [int(a[0])]
    for i in range(1,len(a),3):
        b.append(int(a[i]))
    print(*sorted(b))