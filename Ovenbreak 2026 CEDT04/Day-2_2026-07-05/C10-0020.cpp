#include <iostream>
using namespace std;

int n, a;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, M = 0, c = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a;
        if(M < a) {
            M = a;
            c = 1;
        }
        else if(M == a) {
            c++;
        }
    }

    cout << M << "-" << c;

    return 0;
}