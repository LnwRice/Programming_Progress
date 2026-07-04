#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int dens, size;

    cin >> dens >> size;

    cout << "DT Action: ";

    if(dens <= 500) {
        if(size <= 30) {
            cout << "IGNORE";
            return 0;
        }
        cout << "SHOOT";
    }
    else {
        if(size <= 100) {
            cout << "REFLECT";
            return 0;
        }
        cout << "WARP_EVADE";
    }

    return 0;
}