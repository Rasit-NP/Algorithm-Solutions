# include <iostream>
# include <string>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;
    while (t--){
        string i, o;   cin >> i >> o;
        cout << (i == o ? "OK" : "ERROR") << '\n';
    }
}