import sys

T = int(sys.stdin.readline())

for _ in range(T):
    dic = {}
    n = int(sys.stdin.readline())
    for _ in range(n):
        species=sys.stdin.readline().split()[1].rstrip()
        if species in dic: dic[species] += 1
        else: dic[species] = 1
    values = list(dic.values())
    ans = 1
    for i in range(len(values)):
        ans *= values[i]+1
    print(ans-1)