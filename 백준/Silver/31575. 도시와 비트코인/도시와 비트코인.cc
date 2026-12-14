# include <iostream>
# include <vector>
# include <queue>
using namespace std;
using vi = vector<int>;
using vvi = vector<vector<int>>;
using pii = pair<int, int>;

vector<pii> dxdy = {{1, 0}, {0, 1}};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> m >> n;
    vvi board(n, vi(m));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    queue<pii> q;
    vvi visited(n, vi(m));
    q.emplace(0, 0);
    visited[0][0] = 1;

    while (q.size()){
        const auto [x, y] = q.front();  q.pop();
        if (x == n-1 && y == m-1){
            cout << "Yes\n";
            return 0;
        }

        for (const auto& [dx, dy] : dxdy){
            int nx = x + dx, ny = y + dy;

            if (nx < 0 || nx >= n || ny < 0 || ny >= m)
                continue;
            
            if (!board[nx][ny] || visited[nx][ny])
                continue;

            q.emplace(nx, ny);
            visited[nx][ny] = 1;
        }
    }

    cout << "No\n";
}