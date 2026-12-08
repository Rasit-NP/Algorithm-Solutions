import sys

n, m = map(int, sys.stdin.readline().split())

pokemons = {}

for i in range(1, n+1):
    pokemon = sys.stdin.readline()[:-1]
    pokemons[str(i)] = pokemon
    pokemons[pokemon] = i

for _ in range(m):
    problem = sys.stdin.readline()[:-1]
    print(pokemons[problem])