n = input()
a = []
b = []
for i in n:
    if i == '-':
        if len(a) > 0:
            a.pop()
    elif i == '<':
        if len(a)>0:
            b.append(a.pop())
    elif i == '>':
        if len(b)>0:
            a.append(b.pop())
    else:
        a.append(i)
print(''.join(a)+''.join(b[::-1]))