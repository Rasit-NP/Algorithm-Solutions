# include <iostream>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    int idx = 4;
    int res[] = {5, 4, 3, 2, 1};

    while (--n){
        ++res[idx];
        if (--idx < 0)
            idx += 5;
    }

    for (int i=0; i<5; ++i)
        cout << res[i] << " \n"[i == 4];
}