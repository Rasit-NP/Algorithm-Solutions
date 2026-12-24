# include <iostream>
# include <vector>
# include <queue>
using namespace std;
using llong = long long;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, m;   cin >> n >> m;
    llong res = 0;

    priority_queue<llong, vector<llong>, greater<llong>> pq;

    for (int i=0; i<n; ++i){
        int x;  cin >> x;
        pq.push(x);

        res += x;
    }

    for (int i=0; i<m; ++i){
        llong a = pq.top();     pq.pop();
        llong b = pq.top();     pq.pop();

        pq.push(a + b);
        pq.push(a + b);

        res += a + b;
    }

    cout << res << '\n';
}