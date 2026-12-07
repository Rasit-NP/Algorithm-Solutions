# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
using pii = pair<int, int>;

int dx, dy;
int minX, maxX, minY, maxY;

void turnRight(){
    swap(dx, dy);
    dy = -dy;
}

void turnLeft(){
    swap(dx, dy);
    dx = -dx;
}

void update(int x, int y){
    minX = min(minX, x);
    maxX = max(maxX, x);
    minY = min(minY, y);
    maxY = max(maxY, y);
}

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;
    int x = 100, y = 100;

    dx = 1, dy = 0;

    minX = x, maxX = x, minY = y, maxY = y;
    vector<pii> visited;
    visited.reserve(t+1);
    visited.emplace_back(x, y);

    for (int i=0; i<t; ++i){
        char oper;  cin >> oper;

        if (oper == 'R'){
            turnRight();
        }
        else if (oper == 'L'){
            turnLeft();
        }
        else {
            x += dx;
            y += dy;
            visited.emplace_back(x, y);
            update(x, y);
        }
    }

    int offsetX = minX, offsetY = minY;
    int n = maxX - minX + 1;
    int m = maxY - minY + 1;

    vector<vector<char>> res(n, vector<char>(m, '#'));
    for (const auto& [x, y] : visited){
        res[x-offsetX][y-offsetY] = '.';
    }

    for (const vector<char>& row : res){
        for (char c : row){
            cout << c;
        }
        cout << '\n';
    }
}