#include <iostream>
#include <vector>
using namespace std;

vector<int> arr(1001);
vector<int> tmp = {6, 9, 20};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;

    if(n < 6) {
        cout << "no";
    }

    arr[0] = 1;

    for(i = 1; i <= n; i++) {
        for(j = 0; j < 3; j++) {
            if(i >= tmp[j] && arr[i-tmp[j]] > 0) {
                arr[i] = 1;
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