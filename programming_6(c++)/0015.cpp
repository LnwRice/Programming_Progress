#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, a, b, c, x, y;
    cin >> a >> b >> c;
    
    x = b - a;
    y = c - b;

    if(x < y) {
        swap(x, y);
    }
    cout << x - 1;

    return 0;
}