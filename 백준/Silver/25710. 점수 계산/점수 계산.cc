# include <iostream>
# include <unordered_map>
using namespace std;

template <typename T1, typename T2>
using HashMap = unordered_map<T1, T2>;

int cal(int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    HashMap<int, int> map;

    for (int i=0; i<n; ++i){
        int v;  cin >> v;
        ++map[v];
    }

    int res = 0;

    for (const auto& [key1, v1] : map){
        for (const auto& [key2, v2] : map){
            if (key1 == key2 && v2 < 2)
                continue;
            
            int p = key1 * key2;

            res = max(res, cal(p));
        }
    }

    cout << res << '\n';
}

int cal(int p){
    int res = 0;

    while (p){
        res += p%10;
        p /= 10;
    }

    return res;
}