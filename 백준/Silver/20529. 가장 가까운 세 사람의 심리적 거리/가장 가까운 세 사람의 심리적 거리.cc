# include <iostream>
# include <string>
# include <unordered_map>
# include <algorithm>
using namespace std;

void solve();
int calculateDistance(const string&, const string&);
int calculateDistance(const string&, const string&, const string&);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int t;  cin >> t;
    while (t--){
        solve();
    }
}

void solve(){
    unordered_map<string, int> counter;

    int n;  cin >> n;

    for (int i=0; i<n; ++i){
        string mbti;    cin >> mbti;
        ++counter[mbti];
    }

    for (const auto& [mbti, x] : counter){
        if (x >= 3){
            cout << 0 << '\n';
            return;
        }
    }

    int res = 20;

    for (const auto& [mbti1, x] : counter){
        for (const auto& [mbti2, y] : counter){
            if (mbti1 == mbti2)
                continue;
            
            if (x + y >= 3)
                res = min(res, calculateDistance(mbti1, mbti2) * 2);
            else {
                for (const auto& [mbti3, z] : counter){
                    if (z == 2 || mbti1 == mbti3 || mbti2 == mbti3)
                        continue;
                    
                    res = min(res, calculateDistance(mbti1, mbti2, mbti3));
                }
            }
        }
    }

    cout << res << '\n';
}

int calculateDistance(const string& s1, const string& s2){
    int res = 0;

    for (int i=0; i<4; ++i){
        res += s1[i] != s2[i];
    }

    return res;
}

int calculateDistance(const string& s1, const string& s2, const string& s3){
    return calculateDistance(s1, s2) + calculateDistance(s2, s3) + calculateDistance(s3, s1);
}