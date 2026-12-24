# include <iostream>
# include <deque>
using namespace std;

struct DequeData{
    char c;
    int idx;

    DequeData(char c, int idx): c(c), idx(idx){}
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    deque<DequeData> dq;

    for (int i=0; i<n; ++i){
        int o;  cin >> o;

        if (o == 1){
            char c;     cin >> c;

            dq.emplace_back(c, i);
        }
        else if (o == 2){
            char c;     cin >> c;

            dq.emplace_front(c, i);
        }
        else {
            if (dq.empty())
                continue;
            
            if (dq.front().idx < dq.back().idx){
                dq.pop_back();
            }
            else {
                dq.pop_front();
            }
        }
    }

    if (dq.empty()){
        cout << "0\n";
        return 0;
    }
    
    while (dq.size()){
        cout << dq.front().c;   dq.pop_front();
    }
    cout << '\n';
}