# include <iostream>
# include <algorithm>
using namespace std;

int main(void){
	int y, c, p;
	cin >> y >> c >> p;
	int ans = min(y, p);
	ans = min(ans, c/2);

	cout << ans << endl;
}