# include <iostream>
# include <vector>
# include <string>
# include <algorithm>
using namespace std;

void solve();
void init();
void turnLeft();
void turnRight();
void updateMinMax(int, int);

int minX, minY, maxX, maxY;
int dx, dy;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;
    
    while (t--){
        solve();
    }
}

void solve(){
    init();

    int x = 0, y = 0;

    string orders;  cin >> orders;

    for (const char order : orders){
        if (order == 'F'){
            x += dx;
            y += dy;
        }
        else if (order == 'B'){
            x -= dx;
            y -= dy;
        }
        else if (order == 'L'){
            turnLeft();
            continue;
        }
        else {
            turnRight();
            continue;
        }

        updateMinMax(x, y);
    }

    cout << (maxX - minX) * (maxY - minY) << '\n';
}

void init(){
    minX = 0, maxX = 0, minY = 0, maxY = 0;
    dx = -1, dy = 0;
}

void updateMinMax(int x, int y){
    minX = min(minX, x);
    minY = min(minY, y);
    maxX = max(maxX, x);
    maxY = max(maxY, y);
}

void turnLeft(){
    swap(dx, dy);
    dx *= -1;
}

void turnRight(){
    swap(dx, dy);
    dy *= -1;
}