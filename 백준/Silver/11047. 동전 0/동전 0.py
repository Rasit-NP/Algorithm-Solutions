n, k = map(int, input().split())
coins = list(range(n))

for i in range(n):
    coins[i] = int(input())

sum = 0
i = 1

while k > 0:
    sum += int(k/coins[-i])
    k = k%coins[-i]
    i += 1
print(sum)