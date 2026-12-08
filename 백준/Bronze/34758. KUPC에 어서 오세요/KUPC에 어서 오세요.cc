# include <iostream>
using namespace std;

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	int x, y, n;
	cin >> x >> y;
	cin >> n;
	
	for (int i=0; i<n; i++){
		int a, b;
		cin >> a >> b;
		if (a != x && b!= y){
			cout << "1\n";
		}
		else
			cout << "0\n";
	}
}