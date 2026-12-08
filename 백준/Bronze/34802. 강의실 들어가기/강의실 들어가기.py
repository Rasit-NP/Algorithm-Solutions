import sys

now = list(map(int, sys.stdin.readline().split(':')))
target = list(map(int, sys.stdin.readline().split(':')))

t, k = map(int, sys.stdin.readline().split())

nowtime = now[0]*3600 + now[1]*60 + now[2]
targettime = target[0]*3600 + target[1]*60 + target[2]

if targettime-nowtime < t*((100-k)/100):
    print(0)
else:
    print(1)