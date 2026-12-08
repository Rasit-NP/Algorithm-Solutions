import sys

n, m, k = map(int, sys.stdin.readline().split())
nums = list(map(int, sys.stdin.readline().split()))
machines = [0] * m

for i in range(n):
    mini = float('inf')
    for j in range(m):
        if machines[j] < mini:
            mini = machines[j]
            idx = j
    machines[idx] += nums[i]

if min(machines) <= k:
    print('WAIT')
else:
    print('GO')