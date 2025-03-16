#include <iostream>
using namespace std;

#define x first
#define y second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    pair<int, int> a;

    cin >> a.x >> a.y;

    cout << (a.y * 2) - a.x;

    return 0;
}