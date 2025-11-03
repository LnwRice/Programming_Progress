#include <iostream>
using namespace std;

int arr[3][25];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    arr[0][0] = 1;
    arr[1][0] = 1;

    for(i = 1; i < 25; i++) {
        arr[2][i] = arr[1][i-1];
        arr[1][i] = arr[1][i-1] + arr[2][i-1] + 1;
        arr[0][i] = arr[0][i-1];
        //cout << arr[0][i] << " " << arr[1][i] << " " << arr[2][i] << "\n";
    }

    while(1) {
        cin >> n;
        if(n == -1) break;
        cout << arr[1][n] << " " << arr[0][n] + arr[1][n] + arr[2][n] << "\n";
    }

    return 0;
}