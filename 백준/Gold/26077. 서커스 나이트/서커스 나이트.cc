# include <iostream>
# include <vector>
# include <algorithm>
# include <unordered_map>
using namespace std;

void init();
vector<int> findPrimeFactors(int);

int maxId = 1'000'000;

vector<int> smallestPrimeFactor(maxId+1);

class DisjointSet{
private:
    vector<int> nums;
    vector<int> roots;

    int getRoot(int x){
        while (roots[x] != roots[roots[x]]){
            roots[x] = roots[roots[x]];
            x = roots[x];
        }

        return roots[x];
    }

    void join(int x, const vector<int>& primeFactors){
        int root = -1;

        for (int prime : primeFactors){
            if (root == -1){
                root = getRoot(prime);
                continue;
            }

            int newRoot = getRoot(prime);
            if (root == newRoot)
                continue;
            
            roots[newRoot] = root;
        }

        roots[x] = root;
    }

public:
    DisjointSet(int n){
        roots.assign(maxId+1, 0);
        nums.reserve(n);
        
        for (int i=1; i<=maxId; ++i){
            roots[i] = i;
        }
    }

    void insert(int x){
        vector<int> primeFactors = findPrimeFactors(x);
        join(x, primeFactors);

        nums.push_back(x);
    }

    int getLargestSet(){
        unordered_map<int, int> map;

        for (int num : nums){
            int root = getRoot(num);
            ++map[root];
        }

        int res = 0;
        for (const auto& [key, val] : map){
            res = max(res, val);
        }

        return res;
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    init();

    int n;  cin >> n;
    DisjointSet set(n);

    for (int i=0; i<n; ++i){
        int id; cin >> id;

        set.insert(id);
    }

    int res = set.getLargestSet();

    cout << res << '\n';
}

void init(){
    vector<int> isPrime(maxId+1, 1);

    isPrime[0] = isPrime[1] = 0;

    for (int i=2; i<=maxId; ++i){
        if (!isPrime[i])
            continue;
        
        smallestPrimeFactor[i] = i;

        for (int j=(i<<1); j<=maxId; j += i){
            if (isPrime[j])
                smallestPrimeFactor[j] = i;
            
            isPrime[j] = 0;
        }
    }
}

vector<int> findPrimeFactors(int x){
    vector<int> res;

    while (x > 1){
        int factor = smallestPrimeFactor[x];

        while (x % factor == 0){
            x /= factor;
        }

        res.emplace_back(factor);
    }

    return res;
}