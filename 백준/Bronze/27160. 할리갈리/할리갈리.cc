# include <iostream>
# include <unordered_map>
# include <string>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    unordered_map<string, int> counter;

    int n;  cin >> n;
    for (int i=0; i<n; ++i){
        string s;   cin >> s;
        int x;  cin >> x;

        counter[s] += x;
    }

    for (const auto& [s, x] : counter){
        if (x == 5){
            cout << "YES\n";
            return 0;
        }
    }

    cout << "NO\n";
}