#include <iostream>
using namespace std;

int main() {

    int n, s, e;

    cin >> n;

    for(int i = 0; i < n - 1; i++) {
        s = n - i; e = n + i;
        for(int j = 1; j <= e; j++) {
            if(j == s || j == e) {
                cout << "*";
                continue;
            }
            cout << ".";
        }
        cout << "\n";
    }

    for(int i = 0; i < n*2 - 1; i++) {
        cout << "*";
    }

    return 0;
}
//13:04:00 - 13:07:25