#include <iostream>
using namespace std;

int arr[200124], tmp[200124], idx[200124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, x;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        idx[arr[i]] = i;
    }

    for(i = 0; i < m; i++) {
        cin >> x;
        int c = 0;
        for(j = 0; j < idx[x]; j++) {
            if(arr[j] > x) c++;
        }
        cout << c << "\n";
    }

    return 0;
}