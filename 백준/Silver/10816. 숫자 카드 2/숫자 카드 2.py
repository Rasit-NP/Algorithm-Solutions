from collections import Counter
import sys

input = sys.stdin.readlines()

N = int(input[0])
cards = list(input[1].split())
M = int(input[2])
nums = list(input[3].split())
ans = [0]*M
counter = Counter(cards)

for i in range(M):
    ans[i] = counter[nums[i]]

print(' '.join(map(str, ans)))