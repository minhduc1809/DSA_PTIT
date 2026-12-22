t = int(input())
for _ in range(t):
    s = input()
    st = []
    ch = True
    check = {')': '(', '}': '{', ']': '['}
    for char in s:
        if char in "({[":
            st.append(char)
        elif char in ")}]":
            if st and st[-1] == check[char]:
                st.pop()
            else:
                ch = False
                break
    if st:
        ch = False
    if ch:
        print("YES")
    else:
        print("NO")