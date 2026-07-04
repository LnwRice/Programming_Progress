#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int o, e, d;

    cin >> o >> e >> d;

    int c = 1;
    if(o < 30) {
        cout << "LOW OXYGEN\n";
        c = 0;
    }
    if(e < 50) {
        cout << "ENGINE ERROR\n";
        c = 0;
    }
    if(d >= 70) {
        cout << "HULL DAMAGE\n";
        c = 0;
    }

    if(c) {
        cout << "ALL SYSTEMS STABLE\n";
    }

    return 0;
}