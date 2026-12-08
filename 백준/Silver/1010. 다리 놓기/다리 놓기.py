def fac(n):
	ans = 1
	for i in range(n):
		ans *= i+1
	return ans

	
T = int(input())

for _ in range(T):
	n, m = map(int, input().split())
	print(int(fac(m)/(fac(n)*fac(m-n))))