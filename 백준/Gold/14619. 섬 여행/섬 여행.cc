# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;

struct Data {
    int x;
    int dist;

    Data(const int x, const int dist): x(x), dist(dist) {}
};

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);   cout.tie(nullptr);

    int n, m;   cin >> n >> m;
    vector<int> heights(n+1);
    vector<vector<int>> edges(n+1);

    for (int i=1; i<=n; ++i) {
        cin >> heights[i];
    }

    for (int i=0; i<m; ++i) {
        int x, y;   cin >> x >> y;

        edges[x].emplace_back(y);
        edges[y].emplace_back(x);
    }

    int t;  cin >> t;

    while (t--) {
        int a, k;   cin >> a >> k;

        queue<Data> q;
        vector<int> visitedEven(n+1), visitedOdd(n+1);

        q.emplace(a, 0);

        while (q.size()) {
            const Data data = q.front();    q.pop();
            int x = data.x, dist = data.dist;

            if (dist == k)
                continue;

            if (dist&1) {
                for (int nx : edges[x]) {
                    if (visitedEven[nx])
                        continue;
                    visitedEven[nx] = 1;
                    q.emplace(nx, dist+1);
                }
            }
            else {
                for (int nx : edges[x]) {
                    if (visitedOdd[nx])
                        continue;
                    visitedOdd[nx] = 1;
                    q.emplace(nx, dist+1);
                }
            }
        }

        int res = 20000;

        if (k&1) {
            for (int i=1; i<=n; ++i) {
                if (visitedOdd[i])
                    res = min(res, heights[i]);
            }
        }
        else {
            for (int i=1; i<=n; ++i) {
                if (visitedEven[i])
                    res = min(res, heights[i]);
            }
        }

        cout << (res != 20000 ? res : -1) << '\n';
    }
}