#include <iostream>
using namespace std;

int arr[1024][1024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, n, m, sum = 0, M = 0;

    cin >> n >> m >> l;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i <= n - l; i++) {
        sum = 0;

        for(j = i; j < i + l; j++) {
            for(k = 0; k < l; k++) {
                sum += arr[j][k];
            }
        }
        //cout << sum << "\n";

        if(M < sum) M = sum;

        for(k = l; k < m; k++) {
            for(j = i; j < i + l; j++) {
                sum -= arr[j][k-l];
                sum += arr[j][k];
            }
            //cout << sum << "\n";
            if(M < sum) M = sum;
        }
    }

    cout << M;

    return 0;
}