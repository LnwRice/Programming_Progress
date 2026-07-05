#include <iostream>
using namespace std;

int p, g;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> p >> g;

    if(p > g || p < 0) {
        cout << "Invalid!";
        return 0;
    }

    double tmp = 1.0 * p / g;

    //cout << tmp << "\n";

    if(tmp <= 0.1) {
        cout << "Very weak";
    }
    else if(tmp <= 0.3) {
        cout << "Normal";
    }
    else if(tmp <= 0.5) {
        cout << "Acceptable";
    }
    else if(tmp <= 0.8) {
        cout << "Interesting";
    }
    else {
        cout << "Remarkable";
    }

    return 0;
}