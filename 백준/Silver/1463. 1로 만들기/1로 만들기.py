from collections import deque

def bfs(start):
    visited = [False]*start + [True]
    count = [0]*(start+1)
    queue = deque([start])

    while not visited[1]:
        current = queue.popleft()
        if current % 3 == 0 and not visited[current//3]:
          visited[current//3] = True
          queue.append(current//3)
          count[current//3] = count[current]+1
        if current % 2 == 0 and not visited[current//2]:
          visited[current//2] = True
          queue.append(current//2)
          count[current//2] = count[current]+1
        if not visited[current-1]:
          visited[current-1] = True
          queue.append(current-1)
          count[current-1] = count[current]+1
    return count[1]

n = int(input())

print(bfs(n))