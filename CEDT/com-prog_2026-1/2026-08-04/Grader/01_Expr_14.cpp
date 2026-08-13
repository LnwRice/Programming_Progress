#include <iostream>
#include <string>
using namespace std;

int inp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int y;

    cin >> inp;

    y = (inp - 543) % 100;

    cout << (y + (y / 4) + 11) % 7;

    return 0;
}