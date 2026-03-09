#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, m, t;
vector<vector<int>> arr, r, d;

void show(vector<vector<int>> tmp) {
    int i, j, k;
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

void run() {
    int i, j, k, a, b;

    cin >> n >> m >> t;
    arr.assign(n + 1, vector<int> (m + 1, 0));
    r.assign(n + 1, vector<int> (m + 1, 0));
    d.assign(n + 1, vector<int> (m + 1, 0));
    for(i = 0; i < t; i++) {
        cin >> a >> b;
        arr[a + 1][b + 1] = 1;
    }

    for(i = 0; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            r[i][j] = r[i][j-1] + arr[i][j];
        }
    }
    for(j = 0; j <= m; j++) {
        for(i = 1; i <= n; i++) {
            d[i][j] = d[i-1][j] + arr[i][j];
        }
    }

    // show(arr);
    // show(r);
    // show(d);

    int c;
    for(k = min(n, m); k >= 1; k--) {
        c = 0;
        for(i = 1; i + k - 1 <= n; i++) {
            for(j = 1; j + k - 1 <= m; j++) {
                if( r[i][j+k-1] - r[i][j-1] == 0 &&
                    r[i+k-1][j+k-1] - r[i+k-1][j-1] == 0 &&
                    d[i+k-1][j] - d[i-1][j] == 0 && 
                    d[i+k-1][j+k-1] - d[i-1][j+k-1] == 0 ) {
                    c = 1;
                    //cout << i << " " << j << "\n";
                    cout << k << "\n";
                    return;
                }
            }
        }
    }

    cout << "1\n";
}

int main() {    
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    run();
    run();

    return 0;
}