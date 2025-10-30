#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, c;

    cin >> a >> b;

    if(a > b) {
        cout << "2";
        return 0;
    }

    cout << ceil(1.0 * b / a);

    return 0;
}