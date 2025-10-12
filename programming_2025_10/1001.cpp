#include <iostream>
#include <string>
#include <vector>
using namespace std;

string str[101];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m, c;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> str[i];
    }

    for(i = 0; i < m; i++) {
        cin >> c;
        for(j = 0; j < n; j++) {
            if(str[j][i] == 'O') {
                break;
            }
        }
        for(j -= 1; j >= 0 && c > 0; j--, c--) {
            str[j][i] = '#';
        }
    }

    for(i = 0; i < n; i++) {
        cout << str[i] << "\n";
    }

    return 0;
}