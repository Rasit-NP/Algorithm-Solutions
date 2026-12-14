# include <iostream>
# include <stack>
using namespace std;
using pii = pair<int, int>;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    int res = 0;
    stack<pii> stk;

    for (int i=0; i<n; ++i){
        int o;  cin >> o;
        if (o){
            int a, t;   cin >> a >> t;
            stk.emplace(a, t);
        }

        if (stk.empty())
            continue;
        
        pii p = stk.top();  stk.pop();
        if (--p.second){
            stk.push(p);
        }
        else {
            res += p.first;
        }
    }

    cout << res << '\n';
}