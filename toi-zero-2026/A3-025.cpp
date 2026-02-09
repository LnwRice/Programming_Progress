#include <iostream>
#include <vector>
using namespace std;

int h[9][100024], w;

int in_map(int y) {
    if(y < 0 || y >= w) return 0;
    return 1;
}

int main() {

    int i, j, k, n, l, c;

    cin >> n >> w >> l;

    for(i = 0; i < n; i++) {
        cin >> k;
        for(j = 0; j < k; j++) {
            cin >> c;
            h[i][c] = 1;
        }
    }

    for(i = 0; i < 100001; i++) {
        c = 0;
        for(j = 0; j < n; j++) {
            for(k = -l; k <= l; k++) {
                if(in_map(i + k), h[j][i+k] == 1) {
                    c++;
                    break;
                }
            }
        }
        if(c == n) {
            cout << "1";
            //cout << "\n" << i;
            return 0;
        }
    }

    cout << "0";

    return 0;
}