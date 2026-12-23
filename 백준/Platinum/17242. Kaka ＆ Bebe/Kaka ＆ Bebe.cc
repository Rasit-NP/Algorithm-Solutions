# include <iostream>
# include <vector>
# include <queue>
# define MAX 10'000'000
using namespace std;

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

    int getSum() const {
        return kaka + bebe;
    }

    int getProduct() const {
        return kaka * bebe;
    }

    KakaBebe operator+(const KakaBebe& other){
        return KakaBebe(kaka + other.kaka, bebe + other.bebe);
    }
};

struct Edge{
private:
    int next;
    KakaBebe kakabebe;

public:
    Edge(int next, int kaka, int bebe): next(next), kakabebe(kaka, bebe){}
    
    Edge(): Edge(-1, 0, 0){}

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

    int getSum() const {
        return kakabebe.getSum();
    }

    int getProduct() const {
        return kakabebe.getProduct();
    }

    bool operator<(const QueueData& other) const {
        return getProduct() > other.getProduct();
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n, m;   cin >> n >> m;
    vector<vector<Edge>> edges(n+1, vector<Edge>(0));

    for (int i=0; i<m; ++i){
        int a, b, c, d;     cin >> a >> b >> c >> d;

        edges[a].emplace_back(b, c, d);
        edges[b].emplace_back(a, c, d);
    }

    vector<vector<int>> visited(n, vector<int>(2000, MAX));
    priority_queue<QueueData> pq;

    pq.emplace(0, 0, 0);
    visited[0][0] = 0;

    while (pq.size()){
        QueueData data = pq.top();  pq.pop();

        int x = data.getNode();
        KakaBebe kakabebe = data.getKakabebe();

        for (Edge& edge : edges[x]){
            int nx = edge.getNx();
            KakaBebe nextKakabebe = kakabebe + edge.getKakabebe();

            if (nextKakabebe.getKaka() >= 1000 || nextKakabebe.getBebe() >= 1000)
                continue;
            
            if (nextKakabebe.getProduct() >= visited[nx][nextKakabebe.getSum()])
                continue;
            
            pq.emplace(nx, nextKakabebe);
            visited[nx][nextKakabebe.getSum()] = nextKakabebe.getProduct();
        }
    }

    int res = MAX;

    for (int i=0; i<2000; ++i){
        res = min(res, visited[n-1][i]);
    }

    cout << (res != MAX ? res : -1);
}