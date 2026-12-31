# include <iostream>
# include <vector>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, k;   cin >> n >> k;
    int mod = 998'244'353;

    vector<vector<llong>> dp(k+1, vector<llong>(n+1));

    dp[1][1] = 1;

    for (int i=1; i<=k; ++i){
        dp[i][i] = 1;
        for (int j=i+1; j<=n; ++j){
            dp[i][j] = dp[i][j-1] * i + dp[i-1][j-1];
            dp[i][j] %= mod;
        }
    }

    cout << dp.back().back() << '\n';
}