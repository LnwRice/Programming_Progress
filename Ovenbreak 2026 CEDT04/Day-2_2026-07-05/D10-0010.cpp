#include <iostream>
using namespace std;

int arr[240];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(i = n-1; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}