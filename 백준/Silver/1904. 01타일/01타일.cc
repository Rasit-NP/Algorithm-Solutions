# include <iostream>
# include <vector>
# define mod 15746
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    if (n == 1){
        cout << "1\n";
        return 0;
    }
    vector<vector<int>> dp(n+1, vector<int>(2));

    dp[1][1] = 1;
    dp[2][0] = 1;
    dp[2][1] = 1;

    for (int i=3; i<=n; ++i){
        dp[i][0] = dp[i-2][0] + dp[i-2][1];
        dp[i][1] = dp[i-1][0] + dp[i-1][1];

        if (dp[i][0] >= mod)
            dp[i][0] -= mod;
        if (dp[i][1] >= mod)
            dp[i][1] -= mod;
    }

    cout << (dp[n][0] + dp[n][1]) % mod << '\n';
}