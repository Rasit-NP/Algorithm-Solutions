# include <iostream>
# include <algorithm>
using namespace std;

void dfs(int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, a, b;    cin >> n >> a >> b;

    int good = 1, bad = 1;

    for (int i=1; i<=n; ++i){
        good += a;
        bad += b;

        if (good < bad){
            swap(good, bad);
        }
        else if (good == bad){
            --bad;
        }
    }

    cout << good << ' ' << bad << '\n';
}