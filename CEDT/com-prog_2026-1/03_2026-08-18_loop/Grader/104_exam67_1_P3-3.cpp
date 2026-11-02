#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double arr[35];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i <= n; i++) cin >> arr[i];

    double start = 1.0, mid, end = -1.0, sum;
    while(1) {
        mid = (start + end) / 2.0;
        sum = 0;
        for(i = 0; i <= n; i++) {
            sum += arr[i] / pow(1 + mid, i);
        }

        if(sum > 0) {
            end = mid;
        }
        else if(sum < 0) {
            start = mid;
        }

        if(abs(sum) < pow(10, -8)) {
            break;
        }
    }

    cout << setprecision(8) << mid << endl;

    return 0;
}