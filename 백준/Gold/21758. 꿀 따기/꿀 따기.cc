# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> nums(n, 0);
    vector<int> leftSum(n, 0);
    vector<int> rightSum(n, 0);

    int total = 0;
    int maxVal = -1;
    for (int i=0; i<n; ++i){
        cin >> nums[i];
        total += nums[i];
        if (i != 0 && i != n-1)
            maxVal = max(maxVal, nums[i]);
    }

    int res = total - nums.front() - nums.back() + maxVal;
    rightSum[n-1] = nums[n-1];
    for (int i=n-2; i>0; --i){
        rightSum[i] = rightSum[i+1] + nums[i];
        res = max(res, total-nums.front()-nums[i]+rightSum[i+1]);
        if (res == 63)
            cout << i << endl;
    }

    leftSum[0] = nums[0];
    for (int i=1; i<n-1; ++i){
        leftSum[i] = leftSum[i-1] + nums[i];
        res = max(res, total-nums.back()-nums[i]+leftSum[i-1]);
        if (res == 63)
            cout << i << endl;
    }

    cout << res << '\n';
}