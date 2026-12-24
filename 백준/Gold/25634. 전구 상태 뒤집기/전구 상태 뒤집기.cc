# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> a(n), b(n);
    vector<vector<int>> dp(n, vector<int>(3));

    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    for (int i=0; i<n; ++i){
        cin >> b[i];
    }

    dp[0][0] = (b[0] ? a[0] : 0);
    dp[0][1] = (b[0] ? 0 : a[0]);
    dp[0][2] = 0;

    for (int i=1; i<n; ++i){
        dp[i][0] = dp[i-1][0] + (b[i] ? a[i] : 0);
        dp[i][1] = max(dp[i-1][0], dp[i-1][1]) + (b[i] ? 0 : a[i]);
        dp[i][2] = max(dp[i-1][1], dp[i-1][2]) + (b[i] ? a[i] : 0);
    }

    cout << max({dp.back()[1], dp.back()[2]}) << '\n';
}