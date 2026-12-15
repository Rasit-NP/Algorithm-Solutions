# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int n, m;
vector<vector<char>> board;
vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

int backTrack(int x, int y, int bit){
    int res = 0;

    for (const auto& [dx, dy] : dxdy){
        int nx = x + dx;
        int ny = y + dy;

        if (nx < 0 || nx >= n || ny < 0 || ny >= m)
            continue;

        char nc = board[nx][ny];
        
        if (bit & (1 << (nc-'A')))
            continue;
        
        int newBit = bit + (1 << (nc-'A'));

        res = max(res, backTrack(nx, ny, newBit));
    }

    return res + 1;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n >> m;
    board.assign(n, vector<char>(m, 0));

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
        }
    }

    cout << backTrack(0, 0, 1<<(board[0][0]-'A')) << '\n';
}