#include <iostream>
using namespace std;

int arr[1001][1001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, sum = 0, a, b;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        if(arr[a][b] == 0) sum++;
        arr[a][b] += 1;
    }

    cout << sum;

    return 0;
}