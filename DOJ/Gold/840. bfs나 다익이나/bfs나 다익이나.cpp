# include <iostream>
# include <vector>
# include <queue>
using namespace std;

struct Edge{
    int idx;
    int nx;

    Edge(int idx, int nx): idx(idx), nx(nx){
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    vector<vector<Edge>> edges(n+1);
    vector<int> res(m);

    for (int i=0; i<m; ++i){
        int u, v;   cin >> u >> v;

        edges[u].emplace_back(i, v);
        edges[v].emplace_back(i, u);
    }


    vector<int> visited(n+1);
    queue<int> q;
    visited[1] = 1;
    q.emplace(1);

    int cost = 0;

    while (q.size()){
        int x = q.front();  q.pop();

        for (const Edge& edge : edges[x]){
            int nx = edge.nx;
            int idx = edge.idx;

            if (visited[nx])
                continue;

            res[idx] = ++cost;
            visited[nx] = 1;
            q.emplace(nx);
        }
    }

    for (int v : res){
        if (v)
            cout << v;
        else 
            cout << ++cost;
        cout << ' ';
    }
    cout << '\n';
}