# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;
using llong = long long;

void solve();

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;

    while (t--){
        solve();
    }
}

void solve(){
    int n;  cin >> n;
    int maxX = 0, maxY = 0;
    vector<pair<int, int>> points(n);
    vector<vector<int>> dp;

    for (int i=0; i<n; ++i){
        int x, y;   cin >> x >> y;
        points[i].first = x;
        points[i].second = y;

        maxX = max(maxX, x);
        maxY = max(maxY, y);
    }

    vector<vector<int>> nodes(maxX+1, vector<int>(maxY+1));

    for (const auto& [x, y] : points){
        ++nodes[x][y];
    }

    dp.assign(maxX+1, vector<int>(maxY+1, -1));
    dp[1][1] = nodes[1][1];
    for (int i=2; i<=maxX; ++i){
        dp[i][1] = dp[i-1][1] + nodes[i][1];
    }
    for (int j=2; j<=maxY; ++j){
        dp[1][j] = dp[1][j-1] + nodes[1][j];
    }

    for (int i=2; i<=maxX; ++i){
        for (int j=2; j<=maxY; ++j){
            dp[i][j] = max({dp[i-1][j], dp[i-1][j-1], dp[i][j-1]}) + nodes[i][j];
        }
    }

    cout << dp.back().back() << '\n';
}