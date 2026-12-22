s = list(input())
for _ in range(int(input())):
  n = input().split()
  x = n[0]
  a = int(n[1])
  if x == 'q':
    b = int(n[2])
    sub = s[a:b]
    if sub == sub[::-1]:
      print('YES')
    else:
      print('NO')
  else:
    r = n[2]
    s[a] = r  