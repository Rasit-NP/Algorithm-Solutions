# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    vector<vector<int>> board(n, vector<int>(m));

    int p;  cin >> p;

    while (p--){
        int x, y;   cin >> x >> y;

        board[x-1][y-1] = 1;
    }

    int res = 0;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            if (board[i][j])
                continue;
            int nowMin = m;

            for (int x=i; x<n; ++x){
                int maxi = m - j;
                for (int y=j; y<m; ++y){
                    if (board[x][y]){
                        maxi = y - j;
                        break;
                    }
                }

                nowMin = min(nowMin, maxi);
                res = max(res, nowMin*(x-i+1));
            }
        }
    }

    cout << res << '\n';
}