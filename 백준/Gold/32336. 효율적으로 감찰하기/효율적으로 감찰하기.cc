# include <iostream>
# include <vector>
# include <unordered_set>
using namespace std;

int n, m;
vector<int> res;
vector<int> visited;
vector<vector<int>> edges;
unordered_set<int> targets;

bool dfs(int x){
    bool check = false;

    res.emplace_back(x);
    for (int nx : edges[x]){
        if (visited[nx])
            continue;
        
        visited[nx] = 1;
        if (dfs(nx)){
            res.emplace_back(x);
            check = true;
        }
    }
    
    if (!check){
        if (targets.find(x) != targets.end()){
            return true;
        }
        res.pop_back();
    }

    return check;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n >> m;
    visited.assign(n, 0);
    edges.assign(n, vector<int>(0));

    for (int i=0; i<m; ++i){
        int p;  cin >> p;
        targets.insert(p);
    }

    for (int i=1; i<n; ++i){
        int u, v;   cin >> u >> v;
        edges[u].emplace_back(v);
        edges[v].emplace_back(u);
    }

    visited[0] = 1;
    dfs(0);

    int sz = res.size();

    cout << sz - 1 << '\n';
    for (int i=0; i<sz; ++i){
        cout << res[i] << " \n"[i == sz-1];
    }
}