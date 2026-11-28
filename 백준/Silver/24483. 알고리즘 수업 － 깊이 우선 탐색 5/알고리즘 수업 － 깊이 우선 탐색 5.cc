# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using llong = long long;

int n, m, r, turn;
vector<vector<int>> edges;
vector<int> depth, visited, turns;

void dfs(int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    cin >> n >> m >> r;
    turn = 1;
    edges.assign(n+1, vector<int>(0));
    depth.assign(n+1, -1);
    visited.assign(n+1, 0);
    turns.assign(n+1, 0);

    for (int i=0; i<m; ++i){
        int u, v;   cin >> u >> v;

        edges[u].emplace_back(v);
        edges[v].emplace_back(u);
    }

    depth[r] = 0;
    dfs(r);

    llong res = 0;

    for (int i=1; i<=n; ++i){
        res += (llong)depth[i] * turns[i];
    }

    cout << res << '\n';
}

void dfs(int x){
    visited[x] = 1;
    turns[x] = turn++;
    vector<int>& edge = edges[x];
    sort(edge.begin(), edge.end());

    for (int nx : edge){
        if (!visited[nx]){
            depth[nx] = depth[x] + 1;
            dfs(nx);
        }
    }
}