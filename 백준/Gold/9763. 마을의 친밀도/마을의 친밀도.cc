# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;

struct Town{
    int x, y, z;

    Town(int x, int y, int z): x(x), y(y), z(z){}

    int getDistanceWith(const Town& other) const {
        return abs(other.x - x) + abs(other.y - y) + abs(other.z - z);
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;

    vector<Town> towns;
    towns.reserve(n);

    for (int i=0; i<n; ++i){
        int x, y, z;    cin >> x >> y >> z;

        towns.emplace_back(x, y, z);
    }

    int res = 10000;
    
    for (int i=0; i<n; ++i){
        priority_queue<int> pq;
        Town& town = towns[i];

        int now = 0;

        for (int j=0; j<n; ++j){
            if (i == j)
                continue;
            
            int d = town.getDistanceWith(towns[j]);

            if (pq.size() < 2){
                pq.push(d);
            }
            else if (d < pq.top()){
                pq.pop();
                pq.push(d);
            }
        }

        now += pq.top();    pq.pop();
        now += pq.top();    pq.pop();

        res = min(res, now);
    }

    cout << res << '\n';
}