n, m = map(int, input().split())

def perm(path, used, lenth, maximum):
    if len(path) == lenth:
        if sorted(path) == path:
            print(' '.join(map(str, path)))
            return
    else:
        for i in range(1, maximum+1):
            if i not in used:
                path.append(i)
                used.add(i)
                perm(path, used, lenth, maximum)
                path.pop()
                used.remove(i)

perm([], set(), m, n)