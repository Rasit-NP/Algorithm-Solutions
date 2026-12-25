# include <iostream>
# include <vector>
using namespace std;

class DisjointSet{
private:
    int n;
    vector<int> limits, loss;
    vector<int> last;

    int find(int x){
        if (x > n)
            return x;

        if (last[x] > n)
            return last[x];

        int now = x;

        while (now <= n && last[now] != last[last[now]]){
            last[now] = last[last[now]];
            now = last[now];
        }

        last[x] = last[now];
        return last[x];
    }

public:
    DisjointSet(int n): n(n){
        limits = vector<int>(n+1);
        loss = vector<int>(n+1);
        last = vector<int>(n+2);

        for (int i=1; i<=n; ++i){
            cin >> limits[i];
            loss[i] = limits[i];
            last[i] = i;
        }
        last[n+1] = n + 1;
    }

    void query1(int i, int x){
        while (x){
            i = find(i);
            if (i > n)
                break;

            if (x > loss[i]){
                x -= loss[i];
                loss[i] = 0;

                last[i] = i + 1;
            }
            else {
                loss[i] -= x;
                x = 0;
            }
        }
    }

    void query2(int i){
        cout << limits[i] - loss[i] << '\n';
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, q;   cin >> n >> q;

    DisjointSet set(n);

    for (int _=0; _<q; ++_){
        int o;  cin >> o;

        if (o == 1){
            int i, x;   cin >> i >> x;
            
            set.query1(i, x);
        }
        else {
            int i;  cin >> i;

            set.query2(i);
        }
    }
}
