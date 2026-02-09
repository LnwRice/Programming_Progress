#include <iostream>
using namespace std;

int arr[1024][1024], tmp[1024][1024], n, m;

void show() {
    int i, j;
    for(i = 0; i <= n; i++) {
        for(j = 0; j <= m; j++) {
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, sum = 0, M = 0;

    cin >> n >> m >> l;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
            tmp[i][j] = arr[i][j];
            if(j > 0) tmp[i][j] += tmp[i][j-1];
        }
    }

    for(i = 2; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            tmp[i][j] += tmp[i-1][j];
        }
    }

    //show();

    for(i = l; i <= n; i++) {
        for(k = l; k <= m; k++) {
            //(x2, y2) - (x2, y1) - (x1, y2) + (x1, y1) | x1 = i - l, x2 = i
            sum = tmp[i][k] - tmp[i][k - l] - tmp[i - l][k] + tmp[i - l][k - l];
            //cout << i << " " << k << " " << sum << "\n";
            if(M < sum) M = sum;
        }
    }

    cout << M;

    return 0;
}