# include <iostream>
# include <unordered_set>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    unordered_set<string> set;

    int res = 0;

    for (int i=0; i<n; ++i){
        string str; cin >> str;
        if (str == "ENTER")
            set.clear();
        else {
            res += (set.find(str) == set.end());
            set.insert(str);
        }
    }

    cout << res << '\n';
}