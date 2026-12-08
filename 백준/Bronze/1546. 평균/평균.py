N = int(input())
scores = list(map(int, input().split()))

print(sum(scores)*100/(N*max(scores)))