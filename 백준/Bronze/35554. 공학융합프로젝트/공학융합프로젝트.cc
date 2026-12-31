# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int a, b;   cin >> a >> b;
    if (b < a)
        swap(a, b);
    
    if (a == 0 && b == 1){
        cout << "SR\n";
    }
    else if (a == 1 && b == 2){
        cout << "AS\n";
    }
    else {
        cout << "RA\n";
    }
}
