# include <iostream>
# include <vector>
# include <queue>
using namespace std;
using pii = pair<int, int>;

vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

bool solve();

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    while (solve());
}

bool solve(){
    int n, m;   cin >> m >> n;
    if (n == 0 && m == 0)
        return false;

    vector<vector<int>> board(n, vector<int>(m));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    int res = 0;
    vector<vector<int>> visited(n, vector<int>(m));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            if (!board[i][j])
                continue;
            
            if (visited[i][j])
                continue;
            
            ++res;
            queue<pii> q;
            q.emplace(i, j);

            while (q.size()){
                const auto [x, y] = q.front();  q.pop();

                for (const auto& [dx, dy] : dxdy){
                    int nx = x + dx, ny = y + dy;
                    if (nx < 0 || nx >= n || ny < 0 || ny >= m)
                        continue;

                    if (board[nx][ny] && !visited[nx][ny]){
                        visited[nx][ny] = 1;
                        q.emplace(nx, ny);
                    }
                }
            }
        }
    }

    cout << res << '\n';
    return true;
}