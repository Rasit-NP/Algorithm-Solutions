def fac(n):
    ans = 1
    for i in range(n):
        ans *= i+1
    return ans

T = int(input())

for _ in range(T):
    n = int(input())
    count = 0
    for i in range(int(n/3)+1):
        m = n-3*i
        for j in range(int(m/2)+1):
            k = n - 3*i - 2*j
            count += fac(i+j+k)/(fac(i)*fac(j)*fac(k))
    print(int(count))