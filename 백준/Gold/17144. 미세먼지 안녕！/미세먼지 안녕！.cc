# include <iostream>
# include <vector>
using namespace std;
using pii = pair<int, int>;
using Rotate = void(*)(pii&);

void diffuse(vector<vector<int>>&);
void clean(vector<pii>&, vector<vector<int>>&);

int n, m;
vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;    cin >> n >> m >> t;
    vector<vector<int>> board(n, vector<int>(m));
    vector<pii> cleaners;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];
            if (board[i][j] == -1){
                cleaners.emplace_back(i, j);
            }
        }
    }

    while (t--){
        diffuse(board);
        clean(cleaners, board);
    }

    int res = 0;
    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            res += board[i][j];
        }
    }

    cout << res + 2 << '\n';
}

void diffuse(vector<vector<int>>& board){
    vector<vector<int>> diff(n, vector<int>(m));

    for (int x=0; x<n; ++x){
        for (int y=0; y<m; ++y){
            if (board[x][y] <= 0)
                continue;
            
            int val = board[x][y] / 5;

            for (const auto& [dx, dy] : dxdy){
                int nx = x + dx, ny = y + dy;
                if (nx < 0 || nx >= n || ny < 0 || ny >= m || board[nx][ny] == -1)
                    continue;
                
                diff[nx][ny] += val;
                diff[x][y] -= val;
            }
        }
    }

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            if (board[i][j] == -1)
                continue;
            
            board[i][j] += diff[i][j];
        }
    }
}

void clockwise(pii& dxdy){
    int dx = dxdy.first;
    int dy = dxdy.second;

    dxdy = {dy, -dx};
}

void counterClockwise(pii& dxdy){
    int dx = dxdy.first;
    int dy = dxdy.second;

    dxdy = {-dy, dx};
}

void clean(vector<pii>& cleaners, vector<vector<int>>& board){
    vector<pii> dxdy = {{-1, 0}, {1, 0}};
   vector<Rotate> rotates = {clockwise, counterClockwise};

    for (int i=0; i<2; ++i){
        const pii& cleaner = cleaners[i];
        pii next = dxdy[i];
        Rotate rotate = rotates[i];

        int x = cleaner.first + next.first;
        int y = cleaner.second + next.second;

        while (cleaner.first != x || cleaner.second != y){
            int nx = x + next.first;
            int ny = y + next.second;
            if (nx < 0 || nx >= n || ny < 0 || ny >= m || (x == cleaner.first && y == m-1)){
                rotate(next);
                nx = x + next.first; 
                ny = y + next.second;
            }

            if (board[nx][ny] == -1){
                board[x][y] = 0;
            }
            else {
                board[x][y] = board[nx][ny];
            }
            x = nx;
            y = ny;
        }
    }
}