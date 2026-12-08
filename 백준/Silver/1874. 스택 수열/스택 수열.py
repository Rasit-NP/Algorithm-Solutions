import sys

input = sys.stdin.readlines()

n = int(input[0])
want = list(map(int, input[1:]))
stack = []
ans = []

i = 0
wating = 1

while True:
    if len(ans) == 2*n:
        for i in range(len(ans)):
            print(ans[i])
        break
    elif len(stack) == 0:
        ans.append('+')
        stack.append(wating)
        wating += 1
    else:
        if stack[-1] == want[i]:
            ans.append('-')
            stack.pop()
            i += 1
        elif wating <= n:
            ans.append('+')
            stack.append(wating)
            wating += 1
        else:
            print("NO")
            break