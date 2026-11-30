# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;

    while (t--){
        int p, t;   cin >> p >> t;

        p -= (t/7);
        p += (t/4);

        cout << p << '\n';
    }
}