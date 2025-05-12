#include <iostream>
#include <vector>
using namespace std;

char str[2][1001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, len, n, c;
    cin >> len >> n;

    cin >> str[1];
    for(i = 0; i < n - 1; i++) {
        cin >> str[i % 2];
        c = 0;
        for(j = 0; j < len; j++) {
            if(str[0][j] != str[1][j]) {
                c++;
                if(c > 2) {
                    cout << str[(i+1) % 2] << endl;
                    return 0;
                }
            }
        }
    }
    cout << str[(i+1) % 2] << endl;

    return 0;
}