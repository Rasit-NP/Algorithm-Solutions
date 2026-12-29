# include <iostream>
# include <vector>
using namespace std;
using llong = long long;
using pii = pair<int, int>;

void solve();
int calculate(int, int);

int k;
constexpr int MOD = 998'244'353;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;

    while (t--){
        solve();
    }
}

void solve(){
    int n;   cin >> n >> k;

    vector<pii> nums;

    nums.emplace_back(0, 0);

    for (int i=0; i<n; ++i){
        int v;  cin >> v;
        if (v == nums.back().first){
            ++nums.back().second;
        }
        else {
            nums.emplace_back(v, 1);
        }
    }

    int res = 0;

    for (const auto& [a, b] : nums){
        res += calculate(a, b);
        if (res >= MOD)
            res -= MOD;
    }

    cout << res << '\n';
}

int calculate(int a, int b){
    llong res = a;
    for (int i=0; i<k; ++i){
        res *= b;
        res %= MOD;
    }

    return (int)res;
}