# include <iostream>
# include <vector>
# include <queue>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int f, s, g, u, d;  cin >> f >> s >> g >> u >> d;

    vector<int> visited(f+1);
    queue<int> q;

    visited[s] = 1;
    q.emplace(s);

    while (q.size()){
        int x = q.front();  q.pop();
        
        if (x-d > 0 && !visited[x-d]){
            visited[x-d] = visited[x] + 1;
            q.emplace(x-d);
        }
        if (x+u <= f && !visited[x+u]){
            visited[x+u] = visited[x] + 1;
            q.emplace(x+u);
        }
    }

    if (visited[g]){
        cout << visited[g] - 1;
    }
    else {
        cout << "use the stairs";
    }
    cout << '\n';
}