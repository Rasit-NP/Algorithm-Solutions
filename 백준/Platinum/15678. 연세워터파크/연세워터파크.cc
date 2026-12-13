# include <iostream>
# include <vector>
# include <deque>
# include <algorithm>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, d;   cin >> n >> d;
    int l = 0, r = 0;

    vector<int> nums(n);
    deque<llong> dq;
    vector<llong> dp(n);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    dp[0] = nums[0];
    dq.push_back(dp[0]);
    ++r;
    while (r < d){
        int num = nums[r];
        dp[r] = max(dq.front(), (llong)0) + num;
        while (dq.size() && dq.back() < dp[r]){
            dq.pop_back();
        }
        dq.push_back(dp[r]);
        ++r;
    }

    while (r < n){
        int num = nums[r];
        dp[r] = max(dq.front(), (llong)0) + num;
        while (dq.size() && dq.back() < dp[r]){
            dq.pop_back();
        }
        dq.push_back(dp[r]);
        if (dq.front() == dp[l]){
            dq.pop_front();
        }
        ++l, ++r;
    }

    llong res = -1'000'000'001;
    for (int i=0; i<n; ++i){
        res = max(res, dp[i]);
    }

    cout << res << '\n';
}