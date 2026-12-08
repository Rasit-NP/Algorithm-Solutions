import sys
sys.setrecursionlimit(10**6)
def dfs(x,y, ground):
    visited[x][y] = True
    dx = [1, -1, 0, 0]
    dy = [0, 0, 1, -1]

    for i in range(4):
        nx = x + dx[i]
        ny = y + dy[i]

        if nx<0 or nx>=m or ny<0 or ny>=n:
            continue
        if ground[nx][ny] == 0:
            continue
        elif ground[nx][ny] == 1 and visited[nx][ny] == False:
            dfs(nx,ny, ground)


T = int(sys.stdin.readline())
for _ in range(T):
    m, n, k = map(int, sys.stdin.readline().split())
    ground = [[0]*n for _ in range(m)]
    visited = [[False]*n for _ in range(m)]
    x=[]
    y=[]
    for _ in range(k):
        a, b = map(int, sys.stdin.readline().split())
        x.append(a)
        y.append(b)
        ground[a][b] = 1
    count = 0

    for i in range(k):
        if not visited[x[i]][y[i]]:
            dfs(x[i],y[i], ground)
            count += 1
    print(count)