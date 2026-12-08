import sys

lines = sys.stdin.readlines()

N = int(lines[0])
nums = list(map(int, lines[1:]))

nums.sort()

for i in range(N):
    print(nums[i])