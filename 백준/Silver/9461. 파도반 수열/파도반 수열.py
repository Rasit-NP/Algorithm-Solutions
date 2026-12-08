def P(x):
    ans = [1, 1, 1, 2, 2, 3, 4, 5, 7, 9]
    for i in range(10, x):
        ans.append(ans[i-1]+ans[i-5])
    return ans[x-1]
T = int(input())

for _ in range(T):
    n = int(input())
    print(P(n))