T = int(input())

for _ in range(T):
    vps = list(input())
    check_vps = 0
    for i in range(len(vps)):
        if check_vps < 0:
            break
        elif vps[i] =='(':
            check_vps += 1
        else:
            check_vps -= 1
    if check_vps == 0:
        print("YES")
    else:
        print("NO")