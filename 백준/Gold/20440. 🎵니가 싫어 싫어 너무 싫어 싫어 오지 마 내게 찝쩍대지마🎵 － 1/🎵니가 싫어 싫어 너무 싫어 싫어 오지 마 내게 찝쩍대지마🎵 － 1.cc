# include <iostream>
# include <vector>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<pii> times(n);

    for (pii& time : times){
        cin >> time.first >> time.second;
    }

    sort(times.begin(), times.end());

    int res = 0;
    int now = 0;
    int Tem, Txm;
    int em;

    priority_queue<int> out;

    for (const pii& time : times){
        while (out.size() && -out.top() <= time.first){
            if (res == now && em == Tem){
                Txm = -out.top();
            }
            em = out.top();     out.pop();
            --now;
        }

        em = time.first;
        out.push(-time.second);
        ++now;
        if (now > res){
            res = now;
            Tem = em;
        }
        else if (now == res && Txm == em){
            em = Tem;
        }
    }

    while (out.size()){
        if (res == now && em == Tem){
            Txm = -out.top();
        }
        em = out.top();     out.pop();
        --now;
    }

    cout << res << '\n';
    cout << Tem << ' ' << Txm << '\n';
}