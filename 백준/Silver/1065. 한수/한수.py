def Han(n):
    count = 0
    for i in range(100, n+1):
        l = list(map(int, list(str(i))))
        if l[2]-l[1] == l[1]-l[0]:
            count += 1
    return count

n = int(input())

if int(n) < 100:
    print(n)
else:
    print(99+Han(n))