# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

bool isValid(int a){
    return a != 0 ? true : false;
}

bool isValid(int a, int b){
    if (a == 0)
        return false;
    
    return true;
}

bool isValid(int a, int b, int c){
    if (a == 0)
        return false;
    
    int day = 100*a + 10*b + c;

    return day<=641 ? true : false;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    
    vector<int> nums(max(n, 3));
    vector<int> dp(max(n, 3), 10000);

    for (int i=0; i<n; ++i){
        char c; cin >> c;
        nums[i] = c - '0';
    }

    dp[0] = 1;
    dp[1] = 1;
    dp[2] = isValid(nums[0], nums[1], nums[2]) ? 1 : 2;

    for (int i=3; i<n; ++i){
        int a = nums[i-2];
        int b = nums[i-1];
        int c = nums[i];
        if(isValid(a, b, c)){
            dp[i] = min(dp[i], dp[i-3] + 1);
        }

        if (isValid(b, c)){
            dp[i] = min(dp[i], dp[i-2] + 1);
        }

        if (isValid(c)){
            dp[i] = min(dp[i], dp[i-1] + 1);
        }
    }

    cout << dp[n-1] << '\n';
}