#include <iostream>
using namespace std;

int arr[10];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 9, sum = 0;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(sum - arr[i] - arr[j] == 100) {
                for(k = 0; k < n; k++) {
                    if(k == i || k == j) continue;
                    cout << arr[k] << "\n";
                }
                return 0;
            }
        }
    }

    return 0;
}