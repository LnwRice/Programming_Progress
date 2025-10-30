#include <iostream>
#include <string>
using namespace std;

string str[30001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, c;

    cin >> m >> n;

    for(i = 0; i < n; i++) cin >> str[i];

    for(i = 1; i < n; i++) {
        c = 0;
        for(j = 0; j < m; j++) {
            if(str[i][j] != str[i-1][j]) c++;
            if(c > 2) {
                cout << str[i-1];
                return 0;
            }
        }
    }

    cout << str[n-1];

    return 0;
}