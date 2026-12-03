# include <iostream>
# include <vector>
# define MAX 5'000'000
using namespace std;

void init();
void solve(int);

vector<int> smallestPrimeFactor(MAX+1, -1);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    init();

    for (int i=0; i<n; ++i){
        int x;  cin >> x;
        solve(x);
    }
}

void init(){
    vector<int> isPrime(MAX+1, 1);

    isPrime[0] = isPrime[1] = 0;

    for (int i=2; i<=MAX; ++i){
        if (!isPrime[i])
            continue;
        
        smallestPrimeFactor[i] = i;
        
        for (int j=2*i; j<=MAX; j+=i){
            isPrime[j] = 0;
            if (smallestPrimeFactor[j] == -1){
                smallestPrimeFactor[j] = i;
            }
        }
    }
}

void solve(int x){
    
    while (x > 1){
        int prime = smallestPrimeFactor[x];
        while (!(x%prime)){
            cout << prime << ' ';
            x /= prime;
        }
    }
    cout << '\n';
}