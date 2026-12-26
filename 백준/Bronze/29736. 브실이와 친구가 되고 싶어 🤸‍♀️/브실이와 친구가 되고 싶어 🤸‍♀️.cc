# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int a, b;   cin >> a >> b;
    int k, x;   cin >> k >> x;

    int res = 0;

    for (int i=a; i<=b; ++i){
        res += (i>=k-x && i<=k+x);
    }

    if (res)
        cout << res;
    else
        cout << "IMPOSSIBLE";
    cout << '\n';
}
