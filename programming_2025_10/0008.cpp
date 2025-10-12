#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int a, average;

    cin >> a >> average;

    cout << average*2 - a;

    return 0;
}