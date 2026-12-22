n = int(input())
def dequy(s):
    if len(s) == n // 2:
        dao = s[::-1]
        if n % 2 == 0:
            print(" ".join(s+dao))
        else:
            print(" ".join(s+"0"+dao))
            print(" ".join(s+"1"+dao))
        return
    dequy(s+"0")
    dequy(s+"1")
dequy("")