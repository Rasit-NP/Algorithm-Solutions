# include <iostream>
# include <vector>
# include <queue>
# include <unordered_map>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, m;   cin >> n >> m;
    vector<vector<int>> edges(n+1, vector<int>(0));

    for (int i=0; i<m; ++i){
        int a, b;   cin >> a >> b;

        edges[a].emplace_back(b);
        edges[b].emplace_back(a);
    }

    queue<int> q;
    vector<int> visited(n+1);
    unordered_map<int, int> count;

    q.emplace(1);
    visited[1] = 1;
    ++count[1];

    while (q.size()){
        int x = q.front();  q.pop();

        for (int nx : edges[x]){
            if (visited[nx])
                continue;
            
            q.emplace(nx);
            visited[nx] = visited[x] + 1;
            ++count[visited[nx]];
        }
    }

    long long res = 1;
    for (const auto& [k, v] : count){
        res *= (v + 1);
        res %= 1'000'000'007;
    }

    cout << res - 1 << '\n';
}