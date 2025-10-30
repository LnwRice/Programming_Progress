#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int arr[3];

    for(int i = 0; i < 3; i++) {
        cin >> arr[i];
    }

    cout << max(arr[1] - arr[0], arr[2] - arr[1]) - 1;

    return 0;
}