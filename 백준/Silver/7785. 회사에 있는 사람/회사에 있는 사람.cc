# include <iostream>
# include <vector>
# include <string>
# include <set>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    set<string> repository;

    for (int i=0; i<n; ++i){
        string name, oper;

        cin >> name >> oper;
        if (oper == "enter"){
            repository.insert(name);
        }
        else if (repository.find(name) != repository.end()){
            repository.erase(name);
        }
    }

    vector<string> res;
    for (const string& name : repository){
        res.push_back(name);
    }

    for (int i=res.size()-1; i>=0; --i){
        cout << res[i] << '\n';
    }
}