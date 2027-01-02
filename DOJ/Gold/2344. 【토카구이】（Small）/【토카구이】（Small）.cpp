# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
# include <climits>
using namespace std;

int n, m;
int res = INT_MAX;
vector<int> temps;
vector<vector<pair<int, int>>> edges;

void input(void);
int dijkstra(int low);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    input();
    for (int low : temps){
        res = min(res, dijkstra(low));
    }
    cout << (res == INT_MAX ? -1 : res) << '\n';
}

int dijkstra(int low){
    vector<int> dist(n+1, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[1] = low;
    pq.emplace(low, 1);

    while (pq.size()){
        auto [d, x] = pq.top();  pq.pop();
        if (x == n){
            return d - low;
        }
        if (d > dist[x]){
            continue;
        }
        for (const auto& [nx, w] : edges[x]){
            int nd = max(d, w);
            if (w < low || nd - low >= res){
                continue;
            }
            if (nd < dist[nx]){
                dist[nx] = nd;
                pq.emplace(nd, nx);
            }
        }
    }
    return INT_MAX;
}

void input(void){
    cin >> n >> m;
    edges.assign(n+1, vector<pair<int, int>>(0));
    for (int i=0; i<m; i++){
        int u, v, w;    cin >> u >> v >> w;
        edges[u].emplace_back(v, w);
        edges[v].emplace_back(u, w);
        temps.emplace_back(w);
    }
    sort(temps.begin(), temps.end());
    temps.erase(unique(temps.begin(), temps.end()), temps.end());
}