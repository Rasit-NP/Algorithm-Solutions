# include <iostream>
# include <vector>
using namespace std;
using llong = long long;

void init(int, vector<llong>&, vector<llong>&);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<llong> a(n), b(n);

    init(n, a, b);

    for (int i=0; i<n; ++i){
        llong target = a[i];
        
        int l = i, r = n;
        while (r-l > 1){
            int mid = (l+r)/2;
            if (target < b[mid]){
                r = mid;
            }
            else {
                l = mid;
            }
        }

        cout << l - i << ' ';
    }
    cout << '\n';
}

void init(int n, vector<llong>& a, vector<llong>& b){
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    
    for (int i=0; i<n; ++i){
        cin >> b[i];
    }
}