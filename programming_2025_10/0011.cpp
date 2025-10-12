#include <iostream>
using namespace std;

int tmp[51];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c;

    for(i = 0; i < 10; i++) {
        cin >> c;
        tmp[c % 42]++;
    }

    c = 0;
    for(i = 0; i <= 42; i++) {
        if(tmp[i] > 0) {
            c++;
        }
    }

    cout << c;

    return 0;
}