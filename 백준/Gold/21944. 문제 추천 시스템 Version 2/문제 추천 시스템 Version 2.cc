# include <iostream>
# include <vector>
# include <queue>
# include <string>
# include <unordered_map>
using namespace std;

class Problem{
private:
    int number;
    int level;
    int algorithm;

public:
    Problem(int number, int level, int algorithm): number(number), level(level), algorithm(algorithm){}

    int getNumber() const {
        return this->number;
    }

    bool operator<(const Problem& other) const {
        return (this->level != other.level ? this->level < other.level : this->number < other.number);
    }

    bool isValid(int l, int g) const {
        return (level == l && algorithm == g);
    }
};

struct CmpHard{
    bool operator()(const Problem& a, const Problem& b) const {
        return a < b;
    }
};

struct CmpEasy{
    bool operator()(const Problem& a, const Problem& b) const {
        return b < a;
    }
};

using EasyPq = priority_queue<Problem, vector<Problem>, CmpEasy>;
using HardPq = priority_queue<Problem, vector<Problem>, CmpHard>;

vector<EasyPq> easyPqGroupedByAlgo(101), easyPqGroupedByLevel(101);
vector<HardPq> hardPqGroupedByAlgo(101), hardPqGroupedByLevel(101);
unordered_map<int, pair<int, int>> recommendList;

void add();
bool isValid(int, const Problem&);
void recommendEasiest(int);
void recommendHardest(int);
void recommend1();
void recommend2();
void recommend3();

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);
    
    int n;  cin >> n;

    for (int i=0; i<n; ++i){
        add();
    }

    int m;  cin >> m;

    for (int i=0; i<m; ++i){
        string oper;    cin >> oper;
        
        if (oper == "recommend"){
            recommend1();
        }
        else if (oper == "recommend2"){
            recommend2();
        }
        else if (oper == "recommend3"){
            recommend3();
        }
        else if (oper == "add"){
            add();
        }
        else if (oper == "solved"){
            int p;  cin >> p;
            
            recommendList.erase(p);
        }
    }
}

void add(){
    int p, l, g;    cin >> p >> l >> g;

    easyPqGroupedByAlgo[g].emplace(p, l, g);
    easyPqGroupedByLevel[l].emplace(p, l, g);
    hardPqGroupedByAlgo[g].emplace(p, l, g);
    hardPqGroupedByLevel[l].emplace(p, l, g);
    recommendList[p] = {l, g};
}

bool isValid(const Problem& problem){
    int number = problem.getNumber();
    const auto& [l, g] = recommendList[number];

    return problem.isValid(l, g);
}

void recommendEasiest(int l){
    for (int level=l; level<=100; ++level){
        EasyPq& pq = easyPqGroupedByLevel[level];
        
        while (pq.size() && !isValid(pq.top())){
            pq.pop();
        }

        if (pq.empty())
            continue;
        
        cout << pq.top().getNumber() << '\n';
        return;
    }

    cout << "-1\n";
}

void recommendHardest(int l){
    for (int level=l; level; --level){
        HardPq& pq = hardPqGroupedByLevel[level];
        
        while (pq.size() && !isValid(pq.top())){
            pq.pop();
        }

        if (pq.empty())
            continue;
        
        cout << pq.top().getNumber() << '\n';
        return;
    }

    cout << "-1\n";
}

void recommend1(){
    int g, x;   cin >> g >> x;

    if (x == 1){
        HardPq& pq = hardPqGroupedByAlgo[g];
        
        while (pq.size() && !isValid(pq.top())){
            pq.pop();
        }

        cout << pq.top().getNumber() << '\n';
    }
    else {
        EasyPq& pq = easyPqGroupedByAlgo[g];
        
        while (pq.size() && !isValid(pq.top())){
            pq.pop();
        }
        
        cout << pq.top().getNumber() << '\n';
    }
}

void recommend2(){
    int x;  cin >> x;

    if (x == 1){
        recommendHardest(100);
    }
    else {
        recommendEasiest(1);
    }
}

void recommend3(){
    int x, l;   cin >> x >> l;

    if (x == 1){
        recommendEasiest(l);
    }
    else {
        recommendHardest(l-1);
    }
}