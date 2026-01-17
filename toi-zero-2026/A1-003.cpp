#include <iostream>
using namespace std;

int arr[12];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = -2000000000;

    n = 3;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(M < arr[i]) M = arr[i];
    }

    cout << M;

    return 0;
}