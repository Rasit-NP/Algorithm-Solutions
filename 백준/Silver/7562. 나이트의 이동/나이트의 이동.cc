# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

void solve();

vector<pii> dxdy = {{1, 2}, {2, 1}, {-1, 2}, {-2, 1}, {1, -2}, {2, -1}, {-1, -2}, {-2, -1}};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int t;  cin >> t;

    while (t--){
        solve();
    }
}

void solve(){
    int l;  cin >> l;
    
    int sx, sy;     cin >> sx >> sy;
    int rx, ry;     cin >> rx >> ry;
    
    queue<pii> q;
    vector<vector<int>> visited(l, vector<int>(l, -1));

    q.emplace(sx, sy);
    visited[sx][sy] = 0;

    while (q.size()){
        const auto [x, y] = q.front();  q.pop();

        if (x == rx && y == ry)
            break;

        for (const auto& [dx, dy] : dxdy){
            int nx = x + dx;
            int ny = y + dy;

            if (min(nx, ny) < 0 || max(nx, ny) >= l)
                continue;
            
            if (visited[nx][ny] != -1)
                continue;
            
            q.emplace(nx, ny);
            visited[nx][ny] = visited[x][y] + 1;
        }
    }

    cout << visited[rx][ry] << '\n';
}