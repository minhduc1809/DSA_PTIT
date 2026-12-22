MOD = 1000000007

def to_ll(x):
    x &= 0xFFFFFFFFFFFFFFFF
    return x - 0x10000000000000000 if x & 0x8000000000000000 else x

def c_mod(a, b):
    return a - int(a / b) * b

def lt(n, k):
    if k == 0:
        return 1
    if k == 1:
        return n
    tmp = lt(n, k // 2)
    res = c_mod(to_ll(c_mod(tmp, MOD) * c_mod(tmp, MOD)), MOD)
    if k & 1:
        return c_mod(to_ll(res * n), MOD)
    return res
for i in range(int(input())):
    n = input()
    r = int(n[::-1])
    print(lt(int(n), r))
