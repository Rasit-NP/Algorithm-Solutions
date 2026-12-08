import sys

input = sys.stdin.readlines()

n, m = map(int, input[0].split())
noHear = set()
noSeen = set()
for i in range(n):
    noHear.add(input[i+1].rstrip())
for i in range(n+1,n+m+1):
    noSeen.add(input[i].rstrip())
a = sorted(list(noHear & noSeen))

print(len(a))
for i in range(len(a)):
    print(a[i])