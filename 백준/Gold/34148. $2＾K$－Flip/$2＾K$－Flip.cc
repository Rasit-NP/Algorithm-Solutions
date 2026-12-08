# include <iostream>
# include <vector>
# define mod 998'244'353
using namespace std;
using llong = long long;

int getPow(int k){
    llong res = 1;

    int base = 2;
    while (k){
        if (k&1){
            res *= base;
        }

        res %= mod;
        base = (base * base) % mod;
        
        k >>= 1;
    }

    return (int)res;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, k;   cin >> n >> k;
    vector<int> nums(n);
    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    vector<int> sums(n+1);
    for (int i=0; i<k; ++i){
        int l, r;   cin >> l >> r;
        --l;
        ++sums[l];
        --sums[r];
    }

    int res = 0;
    int half = getPow(k-1);
    int total = half << 1;
    if (total >= mod)
        total -= mod;
    for (int i=0; i<=n; ++i){
        if (i)
            sums[i] += sums[i-1];
        if (sums[i]){
            res += half;
        }
        else if (i < n && nums[i]){
            res += total;
        }

        if (res >= mod)
            res -= mod;
    }

    cout << res << '\n';
}