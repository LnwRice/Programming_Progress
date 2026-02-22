#include <iostream>
using namespace std;

int arr[2512];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, sum = 0, M = 0, s = -1, e = 0, cs = -1;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
        if(sum < 0) {
            cs = i;
            sum = 0;
        }
        if(M < sum) {
            M = sum;
            s = cs;
            e = i;
        }
    }

    if(M == 0) {
        cout << "Empty sequence";
        return 0;
    }

    //cout << s << " " << e << "\n";
    for(i = s + 1; i <= e; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    cout << M;

    return 0;
}