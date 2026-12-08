# include <iostream>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, x;   cin >> n >> x;
    int bef;
    int mini = 4000;
    for (int i=0; i<n; ++i){
        int v;  cin >> v;
        if (i){
            mini = min(mini, bef + v);
        }
        bef = v;
    }

    cout << mini * x << '\n';
}