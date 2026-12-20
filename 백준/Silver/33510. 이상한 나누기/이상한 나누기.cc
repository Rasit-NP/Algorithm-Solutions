# include <iostream>
# include <vector>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    vector<int> x(n+1);

    for (int i=n-1; i>=0; --i){
        char c; cin >> c;
        x[i] = c - '0';
    }

    int res = 0;
    int carry = 0;

    for (int i=0; i<n; ++i){
        if (carry){
            ++x[i];
            --carry;
        }

        if (i == n-1 && x[i] == 1 && !x[n]){
            break;
        }

        if (x[i]&1){
            ++x[i];
            ++res;
        }

        if (x[i] == 2){
            ++carry;
            x[i] = 0;
        }
    }

    cout << res << '\n';
}