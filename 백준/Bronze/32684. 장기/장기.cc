# include <iostream>
using namespace std;

class Score{
private:
    int cha, po, ma, sang, sa, jol;

    Score(int cha, int po, int ma, int sang, int sa, int jol)
        : cha(cha), po(po), ma(ma), sang(sang), sa(sa), jol(jol)
    {}

public:
    static Score init(){
        int cha, po, ma, sang, sa, jol;
        cin >> cha >> po >> ma >> sang >> sa >> jol;

        return Score(cha, po, ma, sang, sa, jol);
    }

    int getScore(){
        return cha*13 + po*7 + ma*5 + sang*3 + sa*3 + jol*2;
    }
};

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    Score cho = Score::init();
    Score han = Score::init();

    int choScore = cho.getScore();
    int hanScore = han.getScore();

    if (choScore < hanScore + 2){
        cout << "ekwoo\n";
    }
    else {
        cout << "cocjr0208\n";
    }
}