#include <iostream>
#include <string>
using namespace std;

string str[2];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, len;

    cin >> len >> n;

    cin >> str[0];
    if(n == 1) {
        cout << str[0];
        return 0;
    }
    for(i = 1; i < n; i++) {
        cin >> str[i%2];

        if(i == n - 1) {
            cout << str[i%2];
            return 0;
        }

        int c = 0;
        for(j = 0; j < len; j++) {
            if(str[0][j] != str[1][j]) {
                c++;
            }
            if(c > 2) {
                cout << str[(i + 1) % 2];
                return 0;
            }
        }
    }

    return 0;
}