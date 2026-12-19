# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int bfs(int, int);

int n, m;
vector<vector<int>> board;
vector<vector<int>> visited;
vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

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

    int res = 0;
    int largest = 0;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            if (visited[i][j] || !board[i][j])
                continue;

            ++res;
            largest = max(largest, bfs(i, j));
        }
    }

    cout << res << '\n';
    cout << largest << '\n';
}

int bfs(int i, int j){
    int count = 0;
    queue<pii> q;

    visited[i][j] = 1;
    q.emplace(i, j);

    while (q.size()){
        const auto [x, y] = q.front();  q.pop();
        ++count;

        for (const auto& [dx, dy] : dxdy){
            int nx = x + dx, ny = y + dy;

            if (nx < 0 || nx >=n || ny < 0 || ny >= m)
                continue;
            
            if (visited[nx][ny] || !board[nx][ny])
                continue;
            
            visited[nx][ny] = 1;
            q.emplace(nx, ny);
        }
    }

    return count;
}