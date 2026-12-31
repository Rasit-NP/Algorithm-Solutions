# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, q;   cin >> n >> q;
    vector<int> states(n+1);

    int res = 0;
    int now = 0;

    for (int i=0; i<q; ++i){
        int t, x;   cin >> t >> x;

        if (t == 0){
            if (states[x] == 3){
                --now;
            }
            states[x] = 0;
        }
        else if (t == 1){
            if (states[x] & 1)
                continue;

            states[x] |= 1;
            if (states[x] == 3){
                ++now;
            }
        }
        else {
            if (states[x] & 2)
                continue;
            
            states[x] |= 2;
            if (states[x] == 3){
                ++now;
            }
        }

        res = max(res, now);
    }

    cout << res << '\n';
}