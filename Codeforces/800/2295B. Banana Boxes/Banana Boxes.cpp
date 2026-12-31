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
    vector<int> positions(n+1, -1);

    for (int i=0; i<n; ++i){
        int x;  cin >> x;
        positions[x] = i;
    }

    int now = 0;
    long long res = 0;
    for (int i=n; i; --i){
        res += abs(now - positions[i]);
        now = positions[i];
    }

    cout << res << '\n';
}