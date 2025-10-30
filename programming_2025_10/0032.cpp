#include <iostream>
using namespace std;

int arr[11];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> c;
        arr[c] += 1;
    }

    for(i = 1; i < 10; i++) {
        if(arr[i] != 0) {
            arr[i] -= 1;
            cout << i;
            break;
        }
    }
    for(i = 0; i < 10; i++) {
        for(j = 0; j < arr[i]; j++) {
            cout << i;
        }
    }

    return 0;
}