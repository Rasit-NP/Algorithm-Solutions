# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;

int res;
vector<int> nums;

void calculate(int, int, int);

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;
    nums.assign(n, 0);

    for (int i=0; i<n; ++i){
        cin >> nums[i];
    }

    res = 0;

    for (int i=0; i<n;){
        if (nums[i] == 0){
            ++i;
            continue;
        }
        
        if (i < n-1 && nums[i+1]){
            if (i < n-2 && nums[i+2]){
                if (nums[i+1] > nums[i+2]){
                    int v = min({nums[i], nums[i+1]-nums[i+2]});

                    calculate(i, 2, v);
                }
                else {
                    int v = min({nums[i], nums[i+1], nums[i+2]});

                    calculate(i, 3, v);
                }
            }
            else {
                int v = min(nums[i], nums[i+1]);

                calculate(i, 2, v);
            }
        }
        else {
            int v = nums[i];

            calculate(i, 1, v);
        }
    }

    cout << res << '\n';
}

void calculate(int x, int d, int v){
    for (int dx=0; dx<d; ++dx){
        nums[x+dx] -= v;
    }

    res += (2*d + 1) * v;
}