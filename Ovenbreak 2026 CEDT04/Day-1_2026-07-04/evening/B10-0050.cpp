#include <iostream>
#include <cmath>
using namespace std;

double tar, real;
char c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> tar >> c;
    while(c == ' ') cin >> c;

    cin >> real;

    double tmp = 1;

    if(c == 'k') {
        tmp = pow(10, 3);
    }
    if(c == 'm') {
        tmp = pow(10, 6);
    }

    //cout << tmp << "\n";

    if(tar * tmp == real) {
        cout << "MESSAGE RECEIVED";
        return 0;
    }

    double p = real / (tar * tmp);

    //cout << p;

    if(p >= 0.95 && p <= 1.05) {
        cout << "PARTIAL MATCH";
        return 0;
    }

    if(p < 0.95) {
        cout << "SIGNAL TOO LOW";
    }

    if(p > 1.05) {
        cout << "SIGNAL TOO HIGH";
    }

    return 0;
}