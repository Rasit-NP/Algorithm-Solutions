# include <iostream>
# include <vector>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    vector<int> nums(n);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    vector<int> dp(n);

    dp[n-1] = 1;
    for (int i=n-2; i>=0; --i){
        int j = i + nums[i] + 1;
        if (j < n){
            dp[i] = dp[j] + 1;
        }
        else {
            dp[i] = 1;
        }
    }

    for (int v : dp){
        cout << v << ' ';
    }
    cout << '\n';
}