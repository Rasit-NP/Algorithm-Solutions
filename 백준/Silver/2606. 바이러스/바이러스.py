import sys

def dfs(x, n):
    visited[x] = True
    for i in range(n):
        if neighbor[x][i] == 1 and not visited[i]:
            dfs(i, n)

n = int(sys.stdin.readline())
l = int(sys.stdin.readline())

neighbor = [[0]*n for _ in range(n)]
visited = [True]+[False]*(n-1)

for _ in range(l):
    a, b = map(int, sys.stdin.readline().split())
    neighbor[a-1][b-1] = 1
    neighbor[b-1][a-1] = 1

dfs(0, n)

print(visited.count(True)-1)