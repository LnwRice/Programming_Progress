#include <iostream>
using namespace std;

int n, m, arr[240];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[j];
        }
        for(j = m-1; j >= 0; j--) {
            cout << arr[j] << " ";
        }
        cout << "\n";
    }

    return 0;
}