#include <iostream>
#include <vector>
using namespace std;

vector<int> arr(10, 0);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, sum = 0;
    for(i = 0; i < 9; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    for(i = 0; i < 9; i++) {
        for(j = 0; j < 9; j++) {
            if(i == j) continue;
            if(sum - arr[i] - arr[j] == 100) {
                for(k = 0; k < 9; k++) {
                    if(k == i || k == j) continue;
                    cout << arr[k] << endl;
                }
                return 0;
            }
        }
    }

    return 0;
}