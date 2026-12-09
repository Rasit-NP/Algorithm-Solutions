# include <iostream>
# include <vector>
# include <unordered_map>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, k;   cin >> n >> k;
    vector<int> a(n);
    vector<llong> prefixSum(n+1);
    unordered_map<int, int> counter;

    for (int i=0; i<k; ++i){
        int x;  cin >> x;
        ++counter[x];
    }
    
    for (const auto& [x, cnt] : counter){
        for (int nx = 0; nx<n; nx+=x){
            a[nx] += cnt;
        }
    }

    for (int i=0; i<n; ++i){
        prefixSum[i+1] = prefixSum[i] + a[i];
    }

    int q;  cin >> q;

    for (int i=0; i<q; ++i){
        int l, r;   cin >> l >> r;

        cout << prefixSum[r+1] - prefixSum[l] << '\n';
    }
}