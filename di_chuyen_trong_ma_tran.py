import sys
from collections import deque
def main():
    raw = sys.stdin.read().split()
    if not raw:
        return
    b = list(map(int, raw))
    i = 0
    t = b[i]
    i += 1
    res = []
    for _ in range(t):
        m, n = b[i], b[i + 1]
        i += 2
        sz = m * n
        base = i
        i += sz
        if sz == 1:
            res.append("0")
            continue
        d = [-1] * sz
        d[0] = 0
        q = deque([0])
        ok = False
        while q:
            u = q.popleft()
            du = d[u]
            k = b[base + u]
            if k <= 0:
                continue
            r, c = u // n, u % n
            if c + k < n:
                v = u + k
                if d[v] == -1:
                    d[v] = du + 1
                    if v == sz - 1:
                        res.append(str(d[v]))
                        ok = True
                        break
                    q.append(v)
            if r + k < m:
                v = u + k * n
                if d[v] == -1:
                    d[v] = du + 1
                    if v == sz - 1:
                        res.append(str(d[v]))
                        ok = True
                        break
                    q.append(v)
        if not ok:
            res.append("-1")
    sys.stdout.write("\n".join(res) + "\n")
if __name__ == '__main__':
    main()
