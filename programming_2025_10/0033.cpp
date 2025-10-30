#include <iostream>
using namespace std;

int arr[10024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c, M = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> c;
        arr[c]++;
        if(arr[c] > M) M = arr[c];
    }

    for(i = 1; i <= 10000; i++) {
        if(arr[i] == M) {
            cout << i << " ";
        }
    }

    return 0;
}