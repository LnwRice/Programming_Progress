#include <iostream>
using namespace std;

#define MAX_INT 2048000124

int n, k;
int arr[1024];
int tmp[1024][369];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, l;

    cin >> n >> k;

    for(i = 0; i < n; i++) {
        cin >> arr[i];

        for(j = 0; j < k; j++) {
            tmp[i][j] = MAX_INT;
        }
    }

    tmp[0][0] = arr[0];
    for(i = 1; i < n; i++) {
        tmp[i][0] = tmp[i-1][0] + arr[i];
    }

    for(i = 0; i < n; i++) {
        for(j = 1; j < k; j++) {
            for(l = 0; l < i; l++) {
                tmp[i][j] = min(tmp[i][j], max(tmp[i][0] - tmp[l][0], tmp[l][j-1]));
            }
        }
    }

    cout << tmp[n-1][k-1];

    return 0;
}