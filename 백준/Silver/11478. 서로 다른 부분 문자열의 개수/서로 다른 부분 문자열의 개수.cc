# include <iostream>
# include <string>
# include <unordered_set>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    string s;   cin >> s;
    unordered_set<string> set;
    int n = s.size();

    for (int i=0; i<n; ++i){
        for (int j=i; j<n; ++j){
            set.insert(
                s.substr(i, j-i+1)
            );
        }
    }

    int res = set.size();
    cout << res << '\n';
}