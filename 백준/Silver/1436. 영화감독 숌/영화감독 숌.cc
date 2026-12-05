# include <iostream>
# include <string>
using namespace std;

bool chk(int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    int num = 666;

    while (n){
        if (chk(num)){
            --n;
            if (!n)
                cout << num << '\n';
        }
        ++num;
    }
}

bool chk(int x){
    string s = to_string(x);
    if (s.find("666") != string::npos){
        return true;
    }

    return false;
}