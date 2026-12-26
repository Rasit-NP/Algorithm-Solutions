# include <iostream>
# include <numeric>
using namespace std;

int main(void){
    ios::sync_with_stdio(false);
    cin.tie(NULL);  cout.tie(NULL);

    int n, a, b;    cin >> n >> a >> b;

    int fizzbuzz = n / lcm(a, b);
    int fizz = n / a - fizzbuzz;
    int buzz = n / b - fizzbuzz;

    cout << fizz << ' ' << buzz << ' ' << fizzbuzz << '\n';
}