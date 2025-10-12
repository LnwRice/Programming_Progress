#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    cout << fixed << setprecision(6) << n*n*M_PI << "\n" << n*n*2.0;

    return 0;
}