# include <iostream>
# include <vector>
using namespace std;


int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n;  cin >> n;
    bool check;
    vector<int> list(n, 0);
    for (int i=0; i<n; i++){
        cin >> list[i];
    }
    for (int i=1; i <= n/2; i++){
        check = true;
        for (int j=0; j<i; j++){
            if (list[j] != list[n-i+j]){
                check = false;
                break;
            }
        }
        if (check){
            break;
        }
    }
    if (check){
        cout << "yes\n";
    }
    else {
        cout << "no\n";
    }
}