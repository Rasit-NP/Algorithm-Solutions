# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;
using llong = long long;

void solve();

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;

    while (t--){
        solve();
    }
}

void solve(){
    int n, x;   cin >> n >> x;
    vector<llong> nums(n);
    string res(n, ' ');

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    res[0] = '-';

    for (int i=1; i<n; ++i){
        llong plus = nums[i] + x, product = nums[i] * x;
        llong mini = min(plus, product);
        llong maxi = max(plus, product);

        if (nums[i-1] <= nums[i]){
            res[i] = '-';
        }
        else if (nums[i-1] <= mini){
            nums[i] = mini;
            res[i] = (mini == plus ? '+' : '*');
        }
        else if (nums[i-1] <= maxi){
            nums[i] = maxi;
            res[i] = (maxi == plus ? '+' : '*');
        }
        else {
            cout << "-1\n";
            return;
        }
    }

    cout << res << '\n';
}