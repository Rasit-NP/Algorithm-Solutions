# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int a, b;   cin >> a >> b;

    int diff = a - b;

    if (diff&1){
        cout << diff/2 << ".5";
    }
    else {
        cout << diff/2 << ".0";
    }
    cout << '\n';
}