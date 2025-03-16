#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m;
    cin >> n >> m;

    vector<vector<int>> arr(101, vector<int>(101)), arr2(101, vector<int>(101));

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr2[i][j];
            arr[i][j] += arr2[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}