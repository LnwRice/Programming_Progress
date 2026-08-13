#include <iostream>
using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    int i, j, k;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n - i; j++) {
            cout << " ";
        }
        for(j; j <= n; j++) {
            cout << "*";
        }
        for(j = 1; j < i; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}