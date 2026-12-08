# include <iostream>
# include <vector>
# include <algorithm>
typedef long long llong;
using namespace std;

int n, m;
vector<int> parents;

int find(int x){
	int now = x;

	while(parents[now] != now){
		parents[now] = parents[parents[now]];
		now = parents[now];
	}

	parents[x] = now;
	return parents[x];
}

void initialize(){
	for (int i=1; i<=n; i++){
		parents[i] = i;
	}
}

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);

	cin >> n >> m;
	vector<vector<int>> edges;
	parents.assign(n+1, 0);
	initialize();
	
	
	for (int i=1; i<=m; i++){
		int u, v, w;	cin >> u >> v >> w;
		edges.push_back({w, u, v, i});
	}
	
	sort(edges.begin(), edges.end());
	
	llong mst = 0;
	int maxWeight = 0;
	for (int i=0; i<m; i++){
		int u = edges[i][1], v = edges[i][2], w = edges[i][0];

		int fu = find(u), fv = find(v);
		if (fu != fv){
			parents[fv] = fu;
			mst += w;
			maxWeight = max(maxWeight, w);
		}
	}

	initialize();

	llong mbst = 0;
	vector<int> edgeList;
	for (int i=m-1; i>=0; i--){
		int u = edges[i][1], v = edges[i][2], w = edges[i][0];

		if (w > maxWeight){
			continue;
		}

		int fu = find(u), fv = find(v);
		if (fu != fv){
			parents[fv] = fu;
			mbst += w;
			edgeList.push_back(edges[i][3]);
		}
	}

	cout << "NO\n";
	if (mst == mbst){
		cout << "NO";
	}
	else {
		cout << "YES\n";
		for (int idx : edgeList){
			cout << idx << '\n';
		}
	}
}