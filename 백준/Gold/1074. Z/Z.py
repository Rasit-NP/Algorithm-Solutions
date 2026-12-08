n, r, c = map(int, input().split())

position = [0]*n

def location(n, r, c):
    
    if n == 0:
        return
    
    line = 2**(n-1)

    if r < line:
        if c < line:
            position[n-1] = 0
            location(n-1, r, c)
        else:
            c -= line
            position[n-1] = 1
            location(n-1, r, c)
    else:
        r -=line
        if c < line:
            position[n-1] = 2
            location(n-1, r, c)
        else:
            c -= line
            position[n-1] = 3
            location(n-1, r, c)

sum = 0

location(n, r, c)

for i in range(n):
    sum += position[i]*(4**(i))

print(sum)