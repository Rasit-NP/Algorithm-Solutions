# include <iostream>
# include <string>
# include <unordered_set>
using namespace std;


int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    unordered_set<char> set = {'a', 'e', 'i', 'o', 'u'};

    while (n--){
        string s;   cin >> s;
        int res = 0;
        for (char c : s){
            if (set.find(c) != set.end())
                ++res;
        }

        cout << "The number of vowels in " << s << " is " << res << ".\n";
    }
}