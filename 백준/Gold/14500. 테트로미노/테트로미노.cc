# include <iostream>
# include <vector>
# include <algorithm>
# include <unordered_set>
using namespace std;
using pii = pair<int, int>;

int dfs(int, int);

int n, m;
int cnt;
vector<vector<int>> board;
vector<vector<int>> visited;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n >> m;
    board.assign(n, vector<int>(m));
    visited.assign(n, vector<int>(m));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    cnt  = 0;
    int res = 0;
    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            res = max(res, dfs(i, j));
        }
    }

    cout << res << '\n';
}

int dfs(int x, int y){
    visited[x][y] = 1;
    ++cnt;
    
    if (cnt == 4){
        --cnt;
        visited[x][y] = 0;
        return board[x][y];
    }
    
    int res = 0;
    int near = 0;
    int mini = 2000;
    int total = 0;

    for (const auto& [dx, dy] : vector<pii>({{1, 0}, {0, 1}, {-1, 0}, {0, -1}})){
        int nx = x + dx, ny = y + dy;

        if (nx < 0 || nx >= n || ny < 0 || ny >= m)
            continue;
        
        if (visited[nx][ny])
            continue;
        ++near;
        res = max(res, dfs(nx, ny));
        total += board[nx][ny];
        mini = min(mini, board[nx][ny]);
    }

    --cnt;
    visited[x][y] = 0;

    if (!cnt){
        if (near == 4)
            res = max(res, total - mini);
        else {
            res = max(res, total);
        }
    }

    return res + board[x][y];
}