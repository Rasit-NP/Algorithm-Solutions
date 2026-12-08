# include <iostream>
# include <string>
using namespace std;


int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    int n;  cin >> n;
    string before, after;   cin >> before >> after;
    int increase = 0;
    int diff = 0;
    for (int i=0; i<n; i++){
        char lettera = after[i], letterb = before[i];
        if (lettera == letterb){
            continue;
        }
        else if (letterb == 'w' && lettera == '.'){
            increase--;
            diff++;
        }
        else if (letterb == '.' && lettera == 'w'){
            increase++;
            diff++;
        }
    }
    if (increase > 0){
        cout << "Manners maketh man" << endl;
    }
    else if (increase < 0){
        cout << "Oryang" << endl;
    }
    else if (diff){
        cout << "Its fine" << endl;
    }
    else {
        cout << "Good" << endl;
    }
}