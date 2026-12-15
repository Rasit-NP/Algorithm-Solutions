# include <iostream>
# include <vector>
using namespace std;

int find(vector<int>&, int, int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n;  cin >> n;
    vector<int> a(n);
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    int m;  cin >> m;
    vector<int> b(m);
    for (int i=0; i<m; ++i){
        cin >> b[i];
    }

    int aIdx = 0, bIdx = 0;
    vector<int> res;
    while (aIdx < n && bIdx < m){
        bool updated = false;
        for (int target=100; target; --target){
            int aRes = find(a, target, aIdx);
            if (aRes < 0)
                continue;

            int bRes = find(b, target, bIdx);
            if (bRes < 0)
                continue;
            
            aIdx = aRes + 1;
            bIdx = bRes + 1;

            res.emplace_back(a[aRes]);
            updated = true;
            break;
        }
        if (!updated)
            break;
    }

    cout << res.size();
    for (int i=0; i<res.size(); ++i){
        cout << " \n"[i==0] << res[i];
    }
    cout << "\n";
}

int find(vector<int>& a, int x, int idx){
    int n = a.size();
    for (int i=idx; i<n; ++i){
        if (a[i] == x)
            return i;
    }
    return -1;
}