#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double arr[100];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        double sum = arr[i];
        for(j = i - 1; j >= 0; j--) {
            sum = arr[j] + (1.0 / sum);
        }

        cout << setprecision(10) << sum << "\n";
    }

    return 0;
}