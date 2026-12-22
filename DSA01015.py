from collections import deque
def tim_boi_so(n):
    if 9 % n == 0:
        return "9"
    q = [("9", 9 % n)]
    visited = [False] * n
    visited[9 % n] = True
    while q:
        s, m = q.pop(0)
        if m == 0:
            return s
        m0 = (m * 10) % n
        if not visited[m0]:
            visited[m0] = True
            q.append((s + "0", m0))
        m9 = (m * 10 + 9) % n
        if not visited[m9]:
            visited[m9] = True
            q.append((s + "9", m9))
ans = [""] * 501
for i in range(1, 501):
    ans[i] = tim_boi_so(i)
t = int(input())
for _ in range(t):
    n = int(input())
    print(ans[n])