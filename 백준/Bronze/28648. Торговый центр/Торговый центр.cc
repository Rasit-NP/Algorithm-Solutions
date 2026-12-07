# include <iostream>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    int res = 400;

    for (int i=0; i<n; ++i){
        int t, l;   cin >> t >> l;
        res = min(res, t + l);
    }

    cout << res << '\n';
}