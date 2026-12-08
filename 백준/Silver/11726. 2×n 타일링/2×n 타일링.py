def fac(n):
    ans = 1
    for i in range(n):
        ans *= (i+1)
    return ans

N = int(input())
count = 0

for i in range(N//2+1):
    n2 = i
    n1 = N - 2*i
    count += fac(n1+n2)//(fac(n1)*fac(n2))

print(count%10007)