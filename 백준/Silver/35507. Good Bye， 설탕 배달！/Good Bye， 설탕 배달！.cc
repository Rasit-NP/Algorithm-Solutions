# include <iostream>
# include <vector>
# include <algorithm>
typedef long long llong;
using namespace std;

void solve(){
	int n;	cin >> n;
	vector<vector<llong>> datas;
	bool ans = true;
	for (int i=0; i<n; i++){
		llong a, b, c, p;		cin >> a >> b >> c >> p;
		datas.push_back({p, a, b, c});
	}

	llong mya = 0, myb = 0, myc = 0;
	llong today = 0, left = 0;

	for (vector<llong>& data : datas){
		llong p = data[0], a = data[1], b = data[2], c = data[3];
		llong diff = (a > mya ? a-mya : 0) + (b > myb ? b-myb : 0) + (c > myc ? c-myc : 0);
		if (p-today + left - 1 < diff){
			ans = false;
			break;
		}
		else {
			left += p-today-diff - 1;
			mya = max(a, mya);
			myb = max(b, myb);
			myc = max(c, myc);
			today += diff + 1;
		}
	}

	cout << (ans ? "YES" : "NO") << '\n';
}

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);

	int t;	cin >> t;
	while (t--){
		solve();
	}
}