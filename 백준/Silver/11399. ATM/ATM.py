N = int(input())
p = list(map(int,input().split()))
p = sorted(p)
sum =0

for i in range(N):
    sum += (N-i)*p[i]

print(sum)