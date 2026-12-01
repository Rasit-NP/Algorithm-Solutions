# include <iostream>
# include <string>
# include <set>
using namespace std;

void printSurprise(string& s){
    cout << s << " is surprising.\n";
}

void printNotSurprise(string& s){
    cout << s << " is NOT surprising.\n";
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    while (true){
        string s;   cin >> s;
        if (s == "*")
            break;
        
        int n = s.size();
        if (n == 1){
            printSurprise(s);
            continue;
        }

        bool chk = true;
        set<string> sets;
        for (int d=1; d<=n-1; ++d){
            sets.clear();
            for (int j=0; j<n-d; ++j){
                string pair = {s[j], s[j+d]};

                if (sets.find(pair) != sets.end()){
                    chk = false;
                    break;
                }
                else {
                    sets.insert(pair);
                }
            }

            if (!chk)
                break;
        }

        chk ? printSurprise(s) : printNotSurprise(s);
    }
}