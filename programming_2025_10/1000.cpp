#include <iostream>
#include <string>
using namespace std;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m, c;
    string str[3];

    cin >> m;
    cin >> n;
    cin.ignore();
    cin >> str[0];

    for(i = 0; i < n - 1; i++) {
        cin >> str[(i+1) % 2];
        c = 0;
        for(j = 0; j < m; j++) {
            if(str[0][j] != str[1][j]) {
                c += 1;
            }
            if(c > 2) {
                cout << str[i%2];
                return 0;
            }
        }
    }

    cout << str[i % 2];

    return 0;
}