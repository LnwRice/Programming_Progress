#include <iostream>
using namespace std;

int arr[201], nugget[3] = {6, 9, 20};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    if(n < 6) {
        cout << "no";
        return 0;
    }

    arr[0] = 1;

    for(i = 0; i < n; i++) {
        if(arr[i] > 0) {
            for(j = 0; j < 3; j++) {
                arr[i + nugget[j]] += 1;
            }
        }
    }

    for(i = 1; i <= n; i++) {
        if(arr[i] > 0) {
            cout << i << "\n";
        }
    }

    return 0;
}