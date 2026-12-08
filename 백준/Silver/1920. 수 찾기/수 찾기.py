import sys
from collections import Counter

n = int(sys.stdin.readline())
li = set(list(map(int, sys.stdin.readline().split())))
m = int(sys.stdin.readline())
nums = list(map(int, sys.stdin.readline().split()))
ans = Counter(list(li & set(nums)))

for i in nums:
    print(ans[i])