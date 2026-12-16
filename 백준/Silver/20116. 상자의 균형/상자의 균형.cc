# include <iostream>
# include <vector>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, l;   cin >> n >> l;
    vector<int> nums(n);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    llong sum = nums.back();
    int cnt = 1;

    for (int i=n-2; i>=0; --i){
        llong now = nums[i];
        if ((now-l)*cnt < sum && sum < (now+l)*cnt){
            ++cnt;
            sum += now;
        }
        else {
            cout << "unstable\n";
            return 0;
        }
    }

    cout << "stable\n";
}