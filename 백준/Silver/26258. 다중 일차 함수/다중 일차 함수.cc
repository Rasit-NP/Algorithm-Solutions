# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using ld = long double;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> x(n), y(n);

    for (int i=0; i<n; ++i){
        cin >> x[i] >> y[i];
    }

    int q;  cin >> q;

    for (int i=0; i<q; ++i){
        ld k;   cin >> k;

        int idx = upper_bound(x.begin(), x.end(), k) - x.begin();
        int l = y[idx-1];
        int r = y[idx];

        if (l < r)
            cout << 1;
        else if (l > r)
            cout << -1;
        else
            cout << 0;
        cout << "\n";
    }
}