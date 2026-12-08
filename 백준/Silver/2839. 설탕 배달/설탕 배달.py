n = int(input())

i = 0
i = int(n / 5)
if n ==1 or n ==2 or n==4 or n ==7:
    print(-1)
elif n%5 == 0:
    print(i)
elif n%5 == 1 or n%5 == 3:
    print(i+1)
elif n%5 == 2 or n%5 == 4:
    print(i+2)