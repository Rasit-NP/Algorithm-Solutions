# include <iostream>
# include <vector>
# include <deque>
# include <string>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    deque<char> left, right;

    string s;   cin >> s;

    for (char c : s){
        left.push_back(c);
    }

    int m;  cin >> m;

    while (m--){
        char oper;  cin >> oper;
        if (oper == 'L'){
            if (left.size()){
                right.push_front(left.back());
                left.pop_back();
            }
        }
        else if (oper == 'D'){
            if (right.size()){
                left.push_back(right.front());
                right.pop_front();
            }
        }
        else if (oper == 'B'){
            if (left.size()){
                left.pop_back();
            }
        }
        else {
            char c; cin >> c;

            left.push_back(c);
        }
    }

    while (left.size()){
        cout << left.front();   left.pop_front();
    }

    while (right.size()){
        cout << right.front();  right.pop_front();
    }

    cout << '\n';
}