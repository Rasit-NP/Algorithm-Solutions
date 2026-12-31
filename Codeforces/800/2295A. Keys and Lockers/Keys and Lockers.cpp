# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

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
    int n;  cin >> n;
    int res = 16;
    
    for (int i=0; i<n; ++i){
        int a;  cin >> a;
        if (a%3 != 2){
            res = min(res, a);
        }
    }

    cout << (res != 16 ? res : -1) << '\n';
}
