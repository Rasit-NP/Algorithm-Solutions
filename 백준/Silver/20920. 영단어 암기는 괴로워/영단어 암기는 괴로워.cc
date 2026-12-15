# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
# include <unordered_map>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    vector<string> res;
    unordered_map<string, int> map;

    for (int i=0; i<n; ++i){
        string s;   cin >> s;

        if (s.size() < m)
            continue;

        if (!(map[s]++))
            res.emplace_back(s);
    }

    sort(res.begin(), res.end(), [&](string& a, string& b){
        if (map[a] != map[b])
            return map[a] > map[b];
        else if (a.size() != b.size())
            return a.size() > b.size();
        else
            return a < b;
    });

    for (const string& s : res){
        cout << s << '\n';
    }
}