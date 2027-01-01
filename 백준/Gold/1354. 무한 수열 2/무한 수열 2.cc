# include <iostream>
# include <unordered_map>
using namespace std;
using llong = long long;
template <typename K, typename V>
using HashMap = unordered_map<K, V>;

llong getValue(llong);

namespace {
    int p, q, x, y;
    HashMap<llong, llong> memo;
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  cout.tie(nullptr);

    llong n;    cin >> n;

    cin >> p >> q >> x >> y;

    cout << getValue(n) << '\n';
}

llong getValue(llong i) {
    if (i <= 0)
        return 1;

    if (memo.find(i) != memo.end())
        return memo[i];

    llong res = getValue(i/p - x) + getValue(i/q - y);
    memo[i] = res;

    return res;
}