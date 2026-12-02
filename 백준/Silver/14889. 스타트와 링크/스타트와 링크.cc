# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<vector<int>> s(n, vector<int>(n));

    for (int i=0; i<n; ++i){
        for (int j=0; j<n; ++j){
            cin >> s[i][j];
        }
    }

    int res = 1 << 30;

    vector<int> one, zero;
    one.reserve(n/2);
    zero.reserve(n/2);
    for (int bit=0; bit<(1<<n); ++bit){
        one.clear();
        zero.clear();
        for (int i=0; i<n; ++i){
            (bit&(1<<i)) ? one.emplace_back(i) : zero.emplace_back(i);
        }

        if (one.size() != zero.size())
            continue;
        
        int oneScore = 0, zeroScore = 0;
        for (int i=0; i<n/2; ++i){
            for (int j=i+1; j<n/2; ++j){
                oneScore += s[one[i]][one[j]] + s[one[j]][one[i]];
                zeroScore += s[zero[i]][zero[j]] + s[zero[j]][zero[i]];
            }
        }

        res = min(res, abs(oneScore-zeroScore));
    }

    cout << res << '\n';
}