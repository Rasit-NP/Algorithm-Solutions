# include <iostream>
# include <vector>
# include <deque>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    vector<int> a(n);

    for (int i=0; i<n; ++i){
        cin >> a[i];
    }

    deque<int> dq;

    for (int i=0; i<n; ++i){
        int v;  cin >> v;
        if (!a[i])
            dq.emplace_front(v);
    }

    int m;  cin >> m;
    while (m--){
        int v;  cin >> v;
        dq.emplace_back(v);

        cout << dq.front() << ' ';  dq.pop_front();
    }

    cout << '\n';
}