import sys

input = sys.stdin.readlines()

N = int(input[0])
stair = list(map(int, input[1:]))
maximum = 0
scores = [0]*(N+1)

if N>=5:
    scores[0] = 0
    scores[1] = 0
    scores[2] = 0
    scores[3] = stair[0]
    scores[4] = stair[0]+stair[1]

    for i in range(5,N+1):
        scores[i] = max([scores[i-2] + stair[i-3], scores[i-3] + stair[i-4] + stair[i-3]])

    print(max([scores[N]+stair[-1], scores[N-1]+stair[-2]+stair[-1]]))
elif N == 1:
    print(stair[0])
elif N == 2:
    print(sum(stair))
elif N == 3:
    print(stair[1]+stair[2])
elif N == 4:
    print(max([stair[0]+stair[2]+stair[3]], stair[0]+stair[1]+stair[3]))