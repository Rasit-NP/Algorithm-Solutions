import sys

ans = set()
m = int(sys.stdin.readline())
output = sys.stdout.write

for _ in range(m):
    input = sys.stdin.readline()[:-1]
    if input == 'all':
        ans = set(list(range(1, 21)))
    elif input == 'empty':
        ans.clear()
    else:
        action, num = input.split()
        num = int(num)
        if action == 'add':
            ans.add(num)
        elif action == 'remove':
            ans.discard(num)
        elif action == 'check':
            if num in ans:
                output('1\n')
            else:
                output('0\n')
        elif action == 'toggle':
            if num in ans:
                ans.remove(num)
            else:
                ans.add(num)