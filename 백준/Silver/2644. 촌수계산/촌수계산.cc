# include <iostream>
# include <vector>
# include <queue>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;      cin >> n;
    int a, b;   cin >> a >> b;
    int m;      cin >> m;

    vector<vector<int>> edges(n+1, vector<int>(0));

    for (int i=0; i<m; ++i){
        int x, y;   cin >> x >> y;
        edges[x].emplace_back(y);
        edges[y].emplace_back(x);
    }

    queue<int> q;
    vector<int> visited(n+1, -1);

    q.emplace(a);
    visited[a] = 0;

    while (q.size()){
        int x = q.front();  q.pop();

        for (int nx : edges[x]){
            if (visited[nx] != -1)
                continue;
            
            visited[nx] = visited[x] + 1;
            q.emplace(nx);
        }
    }

    cout << visited[b] << '\n';
}