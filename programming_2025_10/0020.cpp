#include <iostream>
using namespace std;

int score[5];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 5, m = 4, c;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> c;
            score[i] += c;
        }
    }

    int M = 0, index = -1;

    for(i = 0; i < n; i++) {
        if(M < score[i]) {
            M = score[i];
            index = i;
        }
    }

    cout << index + 1 << " " << M;

    return 0;
}