import sys

n, m = map(int, sys.stdin.readline().split())
nums = list(map(int, sys.stdin.readline().split()))
preSum = [nums[0]]
for i in range(1, len(nums)):
    preSum.append(nums[i]+preSum[i-1])

for _ in range(m):
    ini, fin = map(int, sys.stdin.readline().split())
    if ini != 1:    print(preSum[fin-1]-preSum[ini-2])
    else:   print(preSum[fin-1])