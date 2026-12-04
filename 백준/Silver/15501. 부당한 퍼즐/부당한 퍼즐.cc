# include <iostream>
# include <vector>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;

    vector<int> a(n), b(n);
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }

    int firstVal = a.front();
    int idx;

    for (int i=0; i<n; ++i){
        cin >> b[i];
        if (b[i] == firstVal)
            idx = i;
    }

    bool chk = true;

    for (int i=0, j=idx; i<n; ++i, ++j){
        if (j >= n)
            j -= n;
        
        if (a[i] != b[j]){
            chk = false;
            break;
        }
    }

    if (chk){
        cout << "good puzzle\n";
        return 0;
    }

    chk = true;

    for (int i=0, j=idx; i<n; ++i, --j){
        if (j < 0)
            j += n;
        
        if (a[i] != b[j]){
            chk = false;
            break;
        }
    }

    cout << (chk ? "good puzzle" : "bad puzzle") << '\n';
}