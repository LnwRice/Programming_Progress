#include <iostream>
#include <vector>
using namespace std;

#define MAX_INT 1000000007

vector<vector<long long>> arr(2002, vector<long long> (2002, 0));

void show(int n, int m) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n" << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, m, i, j, k, sum = 0;
    cin >> m >> n;

    for(i = 1; i <= m; i++) {
        arr[1][i] = i;
    }

    for(i = 2; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            arr[i][j] += arr[i-1][j] + arr[i-1][j-1] + arr[i][j-1];
            arr[i][j] %= MAX_INT;
        }
    }

    //cout << arr[n][m];
    //show(n, m);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            sum += arr[i][j];
            sum %= MAX_INT;
        }
    }

    cout << sum;

    return 0;
}