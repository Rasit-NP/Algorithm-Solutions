# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using llong = long long;
using pii = pair<int, int>;

llong dfs(int, int);

int n;
int digit;
vector<vector<int>> board;
vector<vector<llong>> memo;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n;
    board.assign(n, vector<int>(n));

    for (int i=0; i<n; ++i){
        for (int j=0; j<n; ++j){
            cin >> board[i][j];
        }
    }

    digit = (n<<1) - 1;
    memo.assign(n, vector<llong>(n, -1));

    cout << dfs(0, 0) << '\n';
}

llong dfs(int x, int y){
    if (memo[x][y] != -1)
        return memo[x][y];
    
    --digit;
    llong res = 0;
    for (const auto& [dx, dy] : vector<pii>({{1, 0}, {0, 1}})){
        int nx = x + dx, ny = y + dy;

        if (max(nx, ny) >= n)
            continue;
    
        res = max(res, dfs(nx, ny));
    }

    res += (board[x][y] << digit++);

    memo[x][y] = res;
    return res;
}