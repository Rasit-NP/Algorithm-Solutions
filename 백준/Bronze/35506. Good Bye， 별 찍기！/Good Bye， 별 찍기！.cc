# include <iostream>
# include <vector>
using namespace std;

int main(void){
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);

	int n;	cin >> n;
	vector<vector<char>> board(2*n, vector<char>(4*n + 2, ' '));

	for (int i=0; i<2*n; i++){
		board[2*n-i-1][i] = '*';
	}
	
	for (int i=0; i<n; i++){
		board[i][3*n-i] = '*';
		board[i][3*n+2+i] = '*';
		board[2*n-i-1][3*n-i] = '*';
		board[2*n-i-1][3*n+2+i] = '*';
	}

	for (vector<char>& row : board){
		for (char& let : row){
			cout << let;
		}
		cout << '\n';
	}
}