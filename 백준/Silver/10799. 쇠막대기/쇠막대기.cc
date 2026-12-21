# include <iostream>
# include <string>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    string s;   cin >> s;
    int n = s.size();

    llong res = 0;
    int now = 0;
    int i=0;

    while (i < n){
        if (s[i] == '('){
            if (i < n-1 && s[i+1] == ')'){
                res += now;
                i += 2;
            }
            else {
                ++now;
                ++i;
            }
        }
        else {
            --now;
            ++i;
            ++res;
        }
    }

    cout << res << '\n';
}