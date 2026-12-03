# include <iostream>
# include <vector>
# include <unordered_set>
# include <algorithm>
using namespace std;

unordered_set<int> primes;

void init(int);
int getNum(int, int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    
    init(n);

    vector<vector<int>> dp(n+1, vector<int>(n+1));

    for (int l=n; l>0; --l){
        for (int r=n; r>0; --r){
            int maxi = 0;
            if (l < n){
                maxi = max(maxi, dp[l+1][r]);
            }
            if (r < n){
                maxi = max(maxi, dp[l][r+1]);
            }

            dp[l][r] = maxi + (primes.find(getNum(l, r)) != primes.end());
        }
    }

    cout << dp[1][1] - 1 << '\n';
}

void init(int n){
    int MAX = getNum(n, n);
    vector<int> isPrime(MAX+1, 1);

    isPrime[0] = isPrime[1] = 0;

    for (int i=2; i<=MAX; ++i){
        if (!isPrime[i])
            continue;

        primes.insert(i);
        
        for (int j=2*i; j<=MAX; j+=i){
            isPrime[j] = 0;
        }
    }
}

int getNum(int l, int r){
    if (r < 10){
        return 10*l + r;
    }
    else if (r < 100){
        return 100*l + r;
    }
    else {
        return 1000*l + r;
    }
}