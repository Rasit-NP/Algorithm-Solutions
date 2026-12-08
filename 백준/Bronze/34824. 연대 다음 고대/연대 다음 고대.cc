# include <iostream>
# include <algorithm>
using namespace std;

int main(void){
	string college;
	int n;
	cin >> n;
	bool ans = false;
	for (int i=0; i<n; i++){
		cin >> college;
		if (!ans){
			if (college == "yonsei"){
				ans = true;
				cout << "Yonsei Won!\n";
			}
			else if (college == "korea"){
				ans = true;
				cout << "Yonsei Lost...\n";
			}
		}
	}
}