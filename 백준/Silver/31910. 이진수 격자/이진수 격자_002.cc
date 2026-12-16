# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;

    vector<vector<int>> board(n, vector<int>(n));
    vector<vector<llong>> dp(n, vector<llong>(n, -1));

    for (int i=0; i<n; ++i){
        for (int j=0; j<n; ++j){
            cin >> board[i][j];
        }
    }

    dp[0][0] = board[0][0];

    for (int i=1; i<n; ++i){
        dp[i][0] = (dp[i-1][0] << 1) + board[i][0];
        dp[0][i] = (dp[0][i-1] << 1) + board[0][i];
    }

    for (int i=1; i<n; ++i){
        for (int j=1; j<n; ++j){
            dp[i][j] = (max(dp[i-1][j], dp[i][j-1]) << 1) + board[i][j];
        }
    }

    cout << dp.back().back();
}
