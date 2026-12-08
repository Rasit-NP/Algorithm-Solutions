import sys

def count(x, y, board, check):  ##check에는 "B" or "W"
    count = 0
    color  = {"B":"W", "W":"B"}
    for i in range(8):
        check = color[check]
        for j in range(8):
            if check == "B":
                if board[x+i][y+j] != check:
                    count += 1
            elif check == "W":
                if board[x+i][y+j] != check:
                    count += 1
            check = color[check]
    
    return count




input = sys.stdin.readlines()
n, m = map(int, input[0].split())
board = []

for i in range(n):
    board.append(list(input[i+1].rstrip()))

small = m*n

for i in range(n-7):
    for j in range(m-7):
        B = count(i,j, board, "B")
        W = count(i,j, board, "W")
        small = min([B, W, small])

print(small)