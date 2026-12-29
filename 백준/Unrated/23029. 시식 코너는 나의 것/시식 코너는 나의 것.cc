# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    vector<int> nums(n);
    vector<vector<int>> dp(n, vector<int>(3));

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    dp[0][0] = 0;
    dp[0][1] = nums[0];
    dp[0][2] = -1;

    for (int i=1; i<n; ++i){
        dp[i][0] = max({dp[i-1][0], dp[i-1][1], dp[i-1][2]});
        dp[i][1] = dp[i-1][0] + nums[i];
        dp[i][2] = dp[i-1][1] + nums[i]/2;
    }

    cout << max({dp.back()[0], dp.back()[1], dp.back()[2]}) << '\n';
}