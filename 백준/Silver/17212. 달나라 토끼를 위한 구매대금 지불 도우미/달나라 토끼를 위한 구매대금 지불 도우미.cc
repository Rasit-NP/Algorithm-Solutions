# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> dp(n+1, n);
    vector<int> coins = {1, 2, 5, 7};
    dp[0] = 0;

    for (int i=1; i<=n; ++i){
        for (int coin : coins){
            if (i-coin < 0)
                break;
            
            dp[i] = min(dp[i], dp[i-coin] + 1);
        }
    }

    cout << dp.back() << '\n';
}