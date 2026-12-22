from collections import deque
a = deque(["6","8"])
c =[]
while True:
    b = a.popleft()
    if len(b) < 14:
        a.append(b+"6")
        a.append(b+"8")
    c.append(b)
    if len(a) == 0:
        break
for _ in range(int(input())):
    n = int(input())
    res = []
    for i in c:
        if len(i)<=n:
            res.append(i)
        else:
            break
    print(len(res))
    print(*reversed(res))