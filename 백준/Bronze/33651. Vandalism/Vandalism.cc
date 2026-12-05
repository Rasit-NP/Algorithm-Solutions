# include <iostream>
# include <string>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    string uapc = "UAPC";
    string s;   cin >> s;
    int i = 0;

    for (int i=0, j=0; i<4&&j<4; ++i){
        if (uapc[i] != s[j]){
            cout << uapc[i];
        }
        else {
            ++j;
        }
    }
    cout << '\n';
}
