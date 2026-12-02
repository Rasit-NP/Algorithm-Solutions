# include <iostream>
# include <set>
# include <vector>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int n;
set<pii> stones;

bool contains(pii position){
    return stones.find(position) != stones.end();
}

bool moveStone(){
    if (stones.size() == 1)
        return true;

    set<pii> copies = stones;

    for (pii stone : copies){
        int x = stone.first, y = stone.second;

        for (int dx=-1; dx<=1; ++dx){
            for (int dy=-1; dy<=1; ++dy){
                if (!dx && !dy)
                    continue;
                int cx = x + dx, cy = y + dy;
                int nx = cx + dx, ny = cy + dy;

                if (nx<=0 || nx>=n-1 || ny<=0 || ny>=n-1)
                    continue;
                if (contains({cx, cy}) && !contains({nx, ny})){
                    stones.erase({x, y});
                    stones.erase({cx, cy});
                    stones.insert({nx, ny});
                    bool res = moveStone();
                    stones.erase({nx, ny});
                    stones.insert({cx, cy});
                    stones.insert({x, y});

                    if (res)
                        return true;
                }
            }
        }
    }

    return false;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n;
    vector<vector<int>> board(n, vector<int>(n));

    for (int i=0; i<n; ++i){
        for (int j=0; j<n; ++j){
            cin >> board[i][j];
            if (board[i][j] == 2)
                stones.insert({i, j});
        }
    }

    bool res = moveStone();

    cout << (res ? "Possible" : "Impossible") << '\n';
}