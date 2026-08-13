#include <iostream>
#include <cmath>
using namespace std;

int a[3], b[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i;
    for(i = 0; i < 3; i++) {
        cin >> a[i];
    }
    for(i = 0; i < 3; i++) {
        cin >> b[i];
    }

    int sum = 0;
    for(i = 0; i < 3; i++) {
        sum += abs(a[i] - b[i]);
    }

    if(sum >= 100) {
        cout << "BANG!!!";
    }
    else {
        cout << (99 - sum) / 5;
    }

    return 0;
}