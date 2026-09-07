#include <iostream>
using namespace std;

int arr[1212];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, sum, c, prev, M = -1, M_count;

    cin >> n;

    for(i = 0; i < n; i++) cin >> arr[i];

    for(i = 0; i < n; i++) {
        j = i;
        sum = 0;
        c = 1;
        prev = -1;
        M_count = -1;
        while(1) {
            //if(j != i && arr[j] < arr[prev]) {
            if(j != i && arr[j] < M_count) {
                if(c) {
                    c = 0;
                    sum -= arr[j];
                }
                else {
                    break;
                }
            }
            sum += arr[j];
            //if(i == 6) cout << sum << "\n";
            if(M_count < arr[j]) M_count = arr[j];

            prev = j;
            j++;
            j %= n;
            if(j == i) break;
        }

        if(sum > M) {
            M = sum;
            //cout << i << "\n";
        }
    }

    for(i = n - 1; i > 0; i--) {
        j = i;
        sum = 0;
        c = 1;
        M_count = -1;
        while(1) {
            if(j != i && arr[j] < M_count) {
                if(c) {
                    c = 0;
                    sum -= arr[j];
                }
                else {
                    break;
                }
            }
            sum += arr[j];
            if(M_count < arr[j]) M_count = arr[j];

            j--;
            if(j < 0) j = (j + n) % n;
            if(j == i) break;
        }

        if(sum > M) {
            M = sum;
        }
    }

    cout << M;

    return 0;
}

// 18:21:30