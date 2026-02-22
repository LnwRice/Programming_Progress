#include <iostream>
#include <set>
using namespace std;

multiset<int> ms;
int arr[500124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, sum = 0;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sum = arr[0];
    for(i = 0; i <= k; i++) {
        ms.insert(arr[i]);
    }

    for(i = k + 1; i < n; i++) {
        ms.insert(arr[i]);
    }

    return 0;
}