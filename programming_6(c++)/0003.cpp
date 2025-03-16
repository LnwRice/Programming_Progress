#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m;
    cin >> n >> m;
    vector<vector<int>> arr(n + 1, vector<int>(m + 1, 0));
    vector<vector<int>> arr2(n + 1, vector<int>(m + 1, 0));

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr2[i][j];
            arr2[i][j] += arr[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << arr2[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}