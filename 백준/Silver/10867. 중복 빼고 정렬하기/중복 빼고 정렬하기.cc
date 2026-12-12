# include <iostream>
# include <set>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    set<int> nums;

    for (int i=0; i<n; ++i){
        int x;  cin >> x;
        nums.insert(x);
    }

    for (int num : nums){
        cout << num << ' ';
    }
    cout << '\n';
}