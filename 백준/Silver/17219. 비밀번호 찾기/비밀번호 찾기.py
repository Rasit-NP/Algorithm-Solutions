import sys

n, m = map(int, sys.stdin.readline().split())
dic = {}
for _ in range(n):
    input = sys.stdin.readline().rstrip()
    dic[input.split()[0]] = input.split()[1]

for _ in range(m):
    input = sys.stdin.readline().rstrip()
    sys.stdout.write(dic[input]+"\n")
