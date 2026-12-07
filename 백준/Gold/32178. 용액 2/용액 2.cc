# include <iostream>
# include <vector>
# include <algorithm>
# include <climits>
using namespace std;
using llong = long long;
using pli = pair<llong, int>;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> nums(n);
    vector<pli> prefixSum;
    prefixSum.reserve(n+1);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    prefixSum.emplace_back(0, 0);
    for (int i=0; i<n; ++i){
        prefixSum.emplace_back(prefixSum.back().first + nums[i], i+1);
    }

    sort(prefixSum.begin(), prefixSum.end());

    llong minVal = LONG_LONG_MAX;
    int l, r;

    for (int i=0; i<n; ++i){
        llong diff = abs(prefixSum[i].first - prefixSum[i+1].first);

        int a = prefixSum[i].second, b = prefixSum[i+1].second;
        if (diff < minVal){
            minVal = diff;
            l = min(a, b);
            r = max(a, b);
            ++l;
        }
    }

    llong res = 0;
    for (int i=l-1; i<r; ++i){
        res += nums[i];
    }

    cout << res << '\n';
    cout << l << ' ' << r << '\n';
}