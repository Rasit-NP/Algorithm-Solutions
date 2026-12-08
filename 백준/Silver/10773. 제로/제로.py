import sys

lines = sys.stdin.read().splitlines()
K = int(lines[0])
l = []

for i in range(K):
    a = int(lines[i+1])
    if a == 0:
        l.pop()
    else:
        l.append(a)
print(sum(l))