#include <iostream>
using namespace std;

int arr[1000124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = 0, sum = 0, all_sum = 0;

    cin >> n;

    for(i = 1; i <= n; i++) {
        cin >> arr[i];
        if(i % 2 == 1) {
            arr[i] *= -1;
        }
        sum += arr[i];
        all_sum += arr[i];
        if(sum < 0) sum = 0;
        if(M < sum) M = sum;
    }

    cout << all_sum - M*2;

    return 0;
}