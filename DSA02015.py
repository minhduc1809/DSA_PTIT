from collections import deque
def check(s):
    a = []
    for i in s:
        if i == '(':
            a.append(i)
        if i == ')':
            if len(a) > 0:
                a.pop()
            else : return False
    if len(a) == 0 : return True
    else: return False
for _ in range(int(input())):
    p = input()
    q = deque([p])
    vi = {p}
    res = []
    che = False
    while q:
        ls = len(q)
        for T in range(ls):
            c = q.popleft()
            if check(c):
                res.append(c)
                che = True
            if not che:
                for i in range(len(c)):
                    if c[i] in ('(', ')'):
                        ne = c[:i] + c[i + 1 :]
                        if ne not in vi:
                            vi.add(ne)
                            q.append(ne)

        if che:
            break

    if not res:
        print(-1)
    else:
        res.sort()
        print(' '.join(res))

