# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    vector<string> boongs(n);

    for (string& boong : boongs){
        cin >> boong;

        for (int j=0; j<m/2; ++j){
            swap(boong[j], boong[m-j-1]);
        }
    }

    for (string& boong : boongs){
        cout << boong << '\n';
    }
}