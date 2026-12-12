# include <iostream>
# include <vector>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    int mod = 1'000'000'007;
    vector<vector<int>> dp(n, vector<int>(m));

    dp[0][0] = 1;
    for (int i=0; i<n; ++i){
        dp[i][0] = 1;
    }
    for (int j=0; j<m; ++j){
        dp[0][j] = 1;
    }

    for (int i=1; i<n; ++i){
        for (int j=1; j<m; ++j){
            dp[i][j] += dp[i-1][j] + dp[i][j-1];
            if (dp[i][j] >= mod)
                dp[i][j] -= mod;
            
            dp[i][j] += dp[i-1][j-1];
            if (dp[i][j] >= mod)
                dp[i][j] -= mod;
        }
    }

    cout << dp.back().back() << '\n';
}