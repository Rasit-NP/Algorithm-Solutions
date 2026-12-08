import math
def prime(n):
    for i in range(2, int(math.sqrt(n))+1):
        if n%i == 0:
            return False
        else:
            continue
    return True

m, n = map(int, input().split())


if m == 1:
    for i in range(2, n+1):
        if prime(i):
            print(i)
        else:
            continue
else:
    for i in range(m, n+1):
        if prime(i):
            print(i)
        else:
            continue