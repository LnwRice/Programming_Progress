#include <iostream>
using namespace std;

int arr[1024][1024], tmp[1024][1024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, n, m, sum = 0, M = 0;

    cin >> n >> m >> l;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            tmp[i][j] = arr[i][j];
            if(j > 0) tmp[i][j] += tmp[i][j-1];  
        }
    }

    for(i = 0; i <= n - l; i++) {
        for(k = l; k < m; k++) {
            sum = 0;
            for(j = i; j < i + l; j++) {
                sum += tmp[j][k] - tmp[j][k-l];
            }
            //cout << sum << "\n";
            if(M < sum) M = sum;
        }
    }

    cout << M;

    return 0;
}