# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int y, m;   cin >> y >> m;
    cout << (m << 1) - y << '\n';
}