# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

void dfs(int);

int n, m, r;
int now = 1;
vector<int> visited;
vector<vector<int>> edges;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    cin >> n >> m >> r;
    edges.assign(n+1, vector<int>(0));
    visited.assign(n+1, 0);

    for (int i=0; i<m; ++i){
        int u, v;   cin >> u >> v;
        edges[u].emplace_back(v);
        edges[v].emplace_back(u);
    }

    dfs(r);

    for (int i=1; i<=n; ++i){
        cout << visited[i] << '\n';
    }
}

void dfs(int x){
    visited[x] = now++;

    sort(edges[x].begin(), edges[x].end());

    for (int nx : edges[x]){
        if (visited[nx])
            continue;
        
        visited[nx] = 1;
        dfs(nx);
    }
}