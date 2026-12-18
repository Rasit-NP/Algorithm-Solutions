# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    vector<pii> meetings(n);
    for (int i=0; i<n; ++i){
        cin >> meetings[i].first >> meetings[i].second;
    }

    vector<int> dp(n+1);
    for (int i=0; i<n; ++i){
        const auto& [t, p] = meetings[i];
        for (int ni=i+t; ni<=n; ++ni){
            dp[ni] = max(dp[ni], dp[i]+p);
        }
    }

    cout << dp.back() << '\n';
}