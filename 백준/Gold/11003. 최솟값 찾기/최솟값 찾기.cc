# include <iostream>
# include <vector>
# include <deque>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, l;   cin >> n >> l;
    vector<int> nums(n);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    int left = 0, right = 0;
    deque<int> dq;

    for (;right<n;){
        while (dq.size() && dq.back() > nums[right]){
            dq.pop_back();
        }
        dq.push_back(nums[right++]);

        if (right-left > l && dq.front() == nums[left++]){
            dq.pop_front();
        }
        cout << dq.front() << ' ';
    }
    cout << '\n';
}