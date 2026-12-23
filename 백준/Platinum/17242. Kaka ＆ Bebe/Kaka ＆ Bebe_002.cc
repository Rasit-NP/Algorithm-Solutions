#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

constexpr int MAX = 10'000'000;
constexpr int LIMIT = 1000;

struct KakaBebe{
private:
    int kaka;
    int bebe;

public:
    KakaBebe(int kaka, int bebe): kaka(kaka), bebe(bebe){}

    int getKaka() const {
        return kaka;
    }

    int getBebe() const {
        return bebe;
    }

    KakaBebe operator+(const KakaBebe& other) const {
        return KakaBebe(kaka + other.kaka, bebe + other.bebe);
    }
};

struct Edge{
private:
    int next;
    KakaBebe kakabebe;

public:
    Edge(int next, int kaka, int bebe): next(next), kakabebe(kaka, bebe){}

    int getNx() const {
        return next;
    }

    KakaBebe getKakabebe() const {
        return kakabebe;
    }
};

struct QueueData{
private:
    int node;
    KakaBebe kakabebe;

public:
    QueueData(int node, int kaka, int bebe): node(node), kakabebe(kaka, bebe){}

    QueueData(int node, KakaBebe kakabebe): node(node), kakabebe(kakabebe){}

    int getNode() const {
        return node;
    }

    KakaBebe getKakabebe() const {
        return kakabebe;
    }

    bool operator<(const QueueData& other) const {
        if (kakabebe.getKaka() != other.kakabebe.getKaka())
            return kakabebe.getKaka() > other.kakabebe.getKaka();
        return kakabebe.getBebe() > other.kakabebe.getBebe();
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    vector<vector<Edge>> edges(n);

    for (int i=0; i<m; ++i){
        int a, b, c, d;     cin >> a >> b >> c >> d;

        edges[a].emplace_back(b, c, d);
        edges[b].emplace_back(a, c, d);
    }

    vector<vector<int>> visited(n, vector<int>(LIMIT, MAX));
    priority_queue<QueueData> pq;

    pq.emplace(0, 0, 0);
    visited[0][0] = 0;

    while (pq.size()){
        QueueData data = pq.top();  pq.pop();

        int x = data.getNode();
        KakaBebe kakabebe = data.getKakabebe();

        if (kakabebe.getBebe() > visited[x][kakabebe.getKaka()])
            continue;

        for (const Edge& edge : edges[x]){
            int nx = edge.getNx();
            KakaBebe nextKakabebe = kakabebe + edge.getKakabebe();
            int nextKaka = nextKakabebe.getKaka();
            int nextBebe = nextKakabebe.getBebe();

            if (nextKaka >= LIMIT || nextBebe >= LIMIT)
                continue;

            if (nextBebe >= visited[nx][nextKaka])
                continue;

            visited[nx][nextKaka] = nextBebe;
            pq.emplace(nx, nextKakabebe);
        }
    }

    int res = MAX;

    for (int kaka=0; kaka<LIMIT; ++kaka){
        if (visited[n-1][kaka] == MAX)
            continue;
        res = min(res, kaka * visited[n-1][kaka]);
    }

    cout << (res != MAX ? res : -1);
}