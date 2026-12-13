# include <iostream>
# include <unordered_set>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    unordered_set<int> a, b;

    for (int i=0; i<n; ++i){
        int x;  cin >> x;
        a.insert(x);
    }

    for (int i=0; i<m; ++i){
        int x;  cin >> x;
        b.insert(x);
    }

    int dup = 0;
    for (int num : a){
        if (b.find(num) != b.end())
            ++dup;
    }

    cout << n + m - (dup<<1) << '\n';
}