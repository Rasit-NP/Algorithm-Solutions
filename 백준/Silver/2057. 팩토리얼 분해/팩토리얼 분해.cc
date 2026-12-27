# include <iostream>
# include <vector>
using namespace std;
using llong = long long;

constexpr int MAX = 21;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    llong n;    cin >> n;
    if (n == 0){
        cout << "NO\n";
        return 0;
    }

    vector<llong> factorials(MAX);
    factorials[0] = 1;
    factorials[1] = 1;
    for (int i=2; i<MAX; ++i){
        factorials[i] = factorials[i-1] * i;
    }

    for (int bit=0; bit<(1<<MAX); ++bit){
        llong res = 0;

        for (int digit=0; digit<MAX; ++digit){
            if (bit&(1<<digit)){
                res += factorials[digit];
            }
        }

        if (n == res){
            cout << "YES\n";
            return 0;
        }
    }

    cout << "NO\n";
}