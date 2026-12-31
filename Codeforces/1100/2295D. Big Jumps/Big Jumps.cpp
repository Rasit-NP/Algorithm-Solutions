# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;
using llong = long long;

void solve();

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;

    while (t--){
        solve();
    }
}

int getInt(char oper){
    if (oper == 'L'){
        return 0;
    }
    else if (oper == 'U'){
        return 1;
    }
    else if (oper == 'R'){
        return 2;
    }
    else {
        return 3;
    }
}

void solve(){
    int n;  cin >> n;
    string opers;   cin >> opers;

    int passable = 1;
    llong res = 0;

    for (int i=1; i<n; ++i){
        int before = getInt(opers[i-1]);
        char oper = getInt(opers[i]);

        if ((before&1) == (oper&1)){
            if (before == oper){
                ++passable;
            }
            else {
                res += passable++;
            }
        }
        else {
            passable = 1;
        }
    }

    cout << res << '\n';
}