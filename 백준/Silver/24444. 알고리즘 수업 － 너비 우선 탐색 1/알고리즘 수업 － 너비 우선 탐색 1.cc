# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m, r;    cin >> n >> m >> r;
    vector<vector<int>> edges(n+1, vector<int>(0));
    
    for (int i=0; i<m; ++i){
        int u, v;   cin >> u >> v;
        edges[u].emplace_back(v);
        edges[v].emplace_back(u);
    }
    
    int order = 1;
    queue<int> q;
    vector<int> visited(n+1);
    vector<int> res(n+1);

    q.push(r);
    visited[r] = 1;

    while (q.size()){
        int x = q.front();  q.pop();
        res[x] = order++;

        sort(edges[x].begin(), edges[x].end());

        for (const int nx : edges[x]){
            if (visited[nx])
                continue;
            
            q.push(nx);
            visited[nx] = 1;
        }
    }

    for (int i=1; i<=n; ++i){
        cout << res[i] << '\n';
    }
}