# include <iostream>
# include <vector>
# include <stack>
using namespace std;
using llong = long long;

bool solve();

class DisjointSet{
private:

    vector<int> parent;
    vector<llong> relativeMass;
    
    int find(int x){
        stack<int> stk;
        while (parent[x] != parent[parent[x]]){
            stk.push(x);
            x = parent[x];
        }

        int root = parent[x];
        int offset = relativeMass[x];

        while (stk.size()){
            int pos = stk.top();    stk.pop();
            parent[pos] = root;
            relativeMass[pos] += offset;
            offset = relativeMass[pos];
        }
    
        return root;
    }

public:

    DisjointSet(int n){
        parent.assign(n+1, 0);
        relativeMass.assign(n+1, 0);

        for (int i=0; i<=n; ++i){
            parent[i] = i;
        }
    }

    void join(int a, int b, int w){
        int ra = find(a), rb = find(b);

        if (ra == rb)
            return;
        
        parent[ra] = rb;
        relativeMass[ra] = relativeMass[b] - relativeMass[a] - w;
    }

    void query(int a, int b){
        int ra = find(a), rb = find(b);

        if (ra != rb){
            cout << "UNKNOWN";
        }
        else {
            cout << relativeMass[b] - relativeMass[a];
        }
        cout << '\n';
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    while (solve());
}

bool solve(){
    int n, m;   cin >> n >> m;
    if (n == 0 && m == 0)
        return false;

    DisjointSet set(n);
    
    while (m--){
        char query; cin >> query;
        
        if (query == '!'){
            int a, b, w;    cin >> a >> b >> w;

            set.join(a, b, w);
        }
        else {
            int a, b;   cin >> a >> b;

            set.query(a, b);
        }
    }
    return true;
}