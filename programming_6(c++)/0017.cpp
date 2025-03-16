#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr(4);

    int i, j, k;
    for(i = 0; i < 4; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());

    cout << arr[0] * arr[2];

    return 0;
}