import sys

input = sys.stdin.readlines()

times = [[1,0], [0,1]]

for i in range(2, 41):
    times[0].append(times[0][i-2]+times[0][i-1])
    times[1].append(times[1][i-2]+times[1][i-1])

T = int(input[0])
for i in range(T):
    print(f'{times[0][int(input[i+1])]} {times[1][int(input[i+1])]}')