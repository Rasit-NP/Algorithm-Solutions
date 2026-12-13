# include <iostream>
# include <vector>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> dp(n);

    dp[1] = 2;
    dp[2] = 3;
    for (int i=3; i<n; ++i){
        dp[i] = dp[i-1] + dp[i-2];
        dp[i] %= 10;
    }

    cout << dp.back() << '\n';
}