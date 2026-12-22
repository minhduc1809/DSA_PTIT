t = int(input())
for _ in range(t):
    s = input()
    st = [-1]
    res = 0
    for j, char in enumerate(s):
        if char == '(':
            st.append(j)
        else:
            st.pop()
            if not st:
                st.append(j)
            else:
                res = max(res, j - st[-1])
    print(res)