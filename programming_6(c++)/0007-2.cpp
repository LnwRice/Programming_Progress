#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    printf("%.6lf\n%.6lf", M_PI*n*n, 2.0*n*n);

    return 0;
}