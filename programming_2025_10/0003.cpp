#include <iostream>
using namespace std;

int a[101][101], b[101][101];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> b[i][j];
            a[i][j] += b[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}