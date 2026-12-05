# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

vector<int> res;

void solve();
int find(vector<int>&, int);
void reverse(vector<int>&, int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    while (n--){
        solve();
    }
}

void solve(){
    int m;  cin >> m;
    vector<int> nums(m);

    for (int i=0; i<m; ++i){
        cin >> nums[i];
    }

    res.clear();
    res.reserve(3*m - 2);

    for (int val=m; val>1; --val){
        if (nums[val-1] == val)
            continue;
        if (nums[0] == -val){
            reverse(nums, val-1);
            continue;
        }
        
        reverse(nums, find(nums, val));
        if (nums[0] == val)
            reverse(nums, 0);
        
        reverse(nums, val-1);
    }

    if (nums[0] == -1)
        reverse(nums, 0);

    cout << res.size() << ' ';
    for (int num : res){
        cout << num << ' ';
    }
    cout << endl;
}

int find(vector<int>& nums, int val){
    for (int i=0; i<nums.size(); ++i){
        if (nums[i] == val || nums[i] == -val){
            return i;
        }
    }
    return 0;
}

void reverse(vector<int>& nums, int idx){
    vector<int> reversed(idx+1);
    for (int i=0; i<=idx; ++i){
        if (reversed[i])
            break;
        nums[i] = -nums[i];
        if (i != idx-i)
            nums[idx-i] = -nums[idx-i];
        swap(nums[i], nums[idx-i]);
        reversed[i] = reversed[idx-i] = 1;
    }

    res.emplace_back(idx+1);
}