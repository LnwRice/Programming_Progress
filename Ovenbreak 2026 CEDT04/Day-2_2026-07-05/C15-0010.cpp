#include <iostream>
using namespace std;

int n, m;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;

    int i, j, k, c = 0;

    for(i = 0; i < n; i++) {
        if(i % 2 == 0) {
            for(j = 0; j < m; j++ ) {
                c %= 26;
                cout << char(c + 'A') << " ";
                c++;
            }
        }
        else {
            int d = c + m - 1;
            d %= 26;
            for(j = 0; j < m; j++ ) {
                if(d < 0) d += 26;
                cout << char(d + 'A') << " ";
                d--;
            }
            c += m;
        }

        cout << "\n";
    }

    return 0;
}