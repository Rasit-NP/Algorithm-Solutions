# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m, c;    cin >> n >> m >> c;
    int sx, sy;     cin >> sx >> sy;    --sx; --sy;
    vector<vector<int>> board(n, vector<int>(m));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    queue<pii> q;
    vector<vector<int>> visited(n, vector<int>(m, -1));
    vector<int> findSumByDistance(n*m+1);
    q.emplace(sx, sy);
    visited[sx][sy] = 0;
    findSumByDistance[0] = board[sx][sy];

    while (q.size()){
        const auto [x, y] = q.front();  q.pop();
        int dist = visited[x][y];

        for (const auto [dx, dy] : dxdy){
            int nx = x + dx;
            int ny = y + dy;

            if (nx < 0 || nx >= n || ny < 0 || ny >= m)
                continue;

            if (board[nx][ny] == -1 || visited[nx][ny] != -1)
                continue;
            
            q.emplace(nx, ny);
            visited[nx][ny] = dist+1;
            findSumByDistance[dist+1] += board[nx][ny];
        }
    }

    int t = 0;
    int res = 0;

    for (int l=0; l<=n*m; ++l){
        t += findSumByDistance[l];
        res = max(res, t - l*c);
    }

    cout << res << '\n';
}