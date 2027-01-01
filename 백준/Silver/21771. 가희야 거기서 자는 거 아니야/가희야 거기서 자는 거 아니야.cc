# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;               cin >> n >> m;

    int rg, cg, rp, cp;     cin >> rg >> cg >> rp >> cp;

    int g = 0, p = 0;

    for (int i=0; i<n; ++i){
        for (int j=0; j<m; ++j){
            char c;     cin >> c;

            g += (c == 'G');
            p += (c == 'P');
        }
    }

    if (g < rg*cg){
        cout << 0;
    }
    else if (p < rp*cp){
        cout << 1;
    }
    else {
        cout << 0;
    }
    cout << '\n';
}