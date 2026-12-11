# include <iostream>
# include <vector>
# include <string>
# include <queue>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int solve(int);

int n;
int bx, by;
vector<string> board;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int m, k1, k2;   cin >> n >> m >> k1 >> k2;
    board.assign(n, "");

    for (int i=0; i<n; ++i){
        cin >> board[i];

        for (int j=0; j<n; ++j){
            if (board[i][j] == 'B'){
                bx = i;
                by = j;
            }
        }
    }

    cout << solve(k1) << '\n';
    cout << solve(k2) << '\n';
}

int solve(int k){
    if (k == 0)
        return 0;
    int res = 0;
    
    for (int x1=0; x1<n; ++x1){
        for (int x2=x1; x2<n; ++x2){
            for (int y1=0; y1<n; ++y1){
                for (int y2=y1; y2<n; ++y2){
                    
                    priority_queue<int> pq;

                    for (int x=x1; x<=x2; ++x){
                        for (int y=y1; y<=y2; ++y){
                            if (board[x][y] == 'N'){
                                int dist = abs(bx-x) + abs(by-y);

                                if (pq.size() < k || dist > -pq.top())
                                    pq.push(-dist);

                                if (pq.size() > k)
                                    pq.pop();
                            }
                        }
                    }

                    if (pq.size() != k)
                        continue;                        
                    
                    int p = 0;
                    while (pq.size()){
                        p -= pq.top();  pq.pop();
                    }
                    int c = max(p - (x2-x1+1)*(y2-y1+1), 0);
                    res = max(res, c);
                }
            }
        }
    }

    return res;
}