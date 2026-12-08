import sys
input = sys.stdin.readlines()
N = int(input[0])

orders = []

for i in range(N):
  a = input[i+1].split()
  if a[0] == 'top':
    if len(orders)>0:
      print(orders[-1])
    else:
      print(-1)
  elif a[0] == 'size':
    print(len(orders))
  elif a[0] == 'empty':
    if len(orders) == 0:
      print(1)
    else:
      print(0)
  elif a[0] == 'pop':
    if len(orders):
      print(orders.pop())
    else:
      print(-1)
  else:
    b, c = a[0], a[1]
    orders.append(int(c))