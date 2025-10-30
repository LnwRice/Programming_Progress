#include <iostream>
using namespace std;

int arr[2512];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = 0, sum = 0, index = -1, len = 0, Mlen;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for(i = 0; i < n; i++) {
        sum += arr[i];
        len++;
        if(sum < 0) {
            len = 0;
            sum = 0;
        }
        if(M < sum) {
            M = sum;
            index = i;
            Mlen = len;
        }
    }

    if(index == -1) {
        cout << "Empty sequence";
        return 0;
    }

    for(i = index - Mlen + 1; i <= index; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n" << M;

    return 0;
}