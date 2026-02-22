#include <iostream>
#include <map>
using namespace std;

map<pair<int, int>, int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, a, b;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        arr[{a, b}]++;
    }

    cout << arr.size();

    return 0;
}