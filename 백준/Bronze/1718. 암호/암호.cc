# include <iostream>
# include <string>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    string str;
    string key;

    getline(cin, str);
    cin >> key;

    int n = str.size();
    int k = key.size();

    for (int i=0; i<n; ++i){
        if (str[i] == ' ')
            continue;
        int diff = key[i%k] - 96;
        str[i] -= diff;
        if (str[i] < 97)
            str[i] += 26;
    }

    cout << str << '\n';
}