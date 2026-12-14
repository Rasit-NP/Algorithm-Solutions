# include <iostream>
# include <vector>
# define mod 1'000'000'007
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    if (n < m){
        cout << "1\n";
        return 0;
    }

    vector<int> dp(n);
    for (int i=0; i<m-1; ++i){
        dp[i] = 1;
    }
    dp[m-1] = 2;
    for (int i=m; i<n; ++i){
        dp[i] = dp[i-1] + dp[i-m];
        if (dp[i] >= mod){
            dp[i] -= mod;
        }
    }

    cout << dp.back() << '\n';
}