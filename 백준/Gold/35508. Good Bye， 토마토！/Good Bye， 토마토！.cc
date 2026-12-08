# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);

	int n, d;	cin >> n >> d;
	vector<vector<int>> datas;
	vector<vector<int>> as, bs;
	for (int i=0; i<n; i++){
		int t, a, b;	cin >> t >> a >> b;
		datas.push_back({t, a, b});
		as.push_back({t, i, a});
		bs.push_back({t, i, b});
	}

	sort(as.begin(), as.end());

	for (int i=1; i<n; i++){
		as[i][2] = max(as[i-1][2], as[i][2]);
	}

	int ans = 0;

	for (vector<int>& b : bs){
		int time = b[0], idx = b[1], score = b[2];
		int local = score + datas[idx][1];

		int l = -1, r = n;

		while (r-l > 1){
			int mid = (l+r)/2;

			if (as[mid][0] <= d-time){
				l = mid;
			}
			else {
				r = mid;
			}
		}
		if (l > -1){
			local = max(local, score + as[l][2]);
		}
		ans = max(ans, local);
	}

	cout << ans;
}