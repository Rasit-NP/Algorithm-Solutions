# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;


int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, m;   cin >> n >> m;
    
    vector<vector<int>> board(n, vector<int>(m));
    vector<vector<int>> visited(n, vector<int>(m));

    vector<pii> dxdy = {{1, 0}, {0, 1}, {n-1, 0}, {0, m-1}};

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    int res = 0;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            if (visited[i][j] || board[i][j])
                continue;

            queue<pii> q;
            visited[i][j] = 1;
            q.emplace(i, j);

            while (q.size()){
                const auto [x, y] = q.front();  q.pop();

                for (const auto& [dx, dy] : dxdy){
                    int nx = (x + dx) % n;
                    int ny = (y + dy) % m;

                    if (visited[nx][ny] || board[nx][ny])
                        continue;

                    visited[nx][ny] = 1;
                    q.emplace(nx, ny);
                }
            }

            ++res;
        }
    }

    cout << res << '\n';
}