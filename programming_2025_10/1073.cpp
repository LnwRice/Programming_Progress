#include <iostream>
#include <algorithm>
using namespace std;

int arr[70124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, t, n;
    char dir;

    cin >> l >> t >> n;
    t %= l*2;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        cin.ignore();
        cin >> dir;
        if(dir == 'L') {
            arr[i] -= t;
            if(arr[i] < 0) {
                arr[i] *= -1;
            }
            if(arr[i] > l) {
                arr[i] -= 2 * (arr[i] - l);
            }
        }
        else if(dir == 'D') {
            arr[i] += t;
            if(arr[i] > l) {
                arr[i] -= 2 * (arr[i] - l);
            }
            if(arr[i] < 0) {
                arr[i] *= -1;
            }
        }
        else {
            cout << "error";
            while(1);
        }
    }

    sort(arr, arr + n);

    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}