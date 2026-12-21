# include <iostream>
# include <vector>
# include <queue>
# include <set>
using namespace std;
using pii = pair<int, int>;

vector<pii> dxdy = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

struct Position{
private:
    int x, y;

public:
    Position(int x, int y): x(x), y(y){}

    pii get() const {
        return {x, y};
    }

    bool operator<(const Position& other) const {
        return (x != other.x ? x < other.x : y < other.y);
    }
};

struct Corn{
private:
    int corn;
    Position p;

public:
    Corn(int corn, int x, int y): corn(corn), p(x, y){}

    bool operator<(const Corn& other) const {
        return corn < other.corn;
    }

    Position getPosition(){
        return p;
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, m;   cin >> n >> m;
    vector<vector<int>> board(n, vector<int>(m));
    vector<vector<int>> removed(n, vector<int>(m));
    set<Corn> candidates;

    vector<Position> res;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            cin >> board[i][j];

            if (i == 0 || i == n-1 || j == 0 || j == m-1)
                candidates.emplace(board[i][j], i, j);
        }
    }

    int k;  cin >> k;

    while (res.size() < k){
        Corn corn = *candidates.rbegin();

        const auto [x, y] = corn.getPosition().get();

        candidates.extract(corn);
        res.emplace_back(x, y);
        removed[x][y] = 1;


        for (const auto [dx, dy] : dxdy){
            int nx = x + dx, ny = y + dy;

            if (nx < 0 || nx >= n || ny < 0 || ny >= m)
                continue;
            
            if (removed[nx][ny])
                continue;
            
            candidates.emplace(board[nx][ny], nx, ny);
        }
    }

    for (const Position& p : res){
        const auto [x, y] = p.get();

        cout << x+1 << ' ' << y+1 << '\n';
    }
}