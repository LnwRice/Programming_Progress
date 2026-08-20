#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int m;
double c[40], irr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> c[i];
    }

    irr = -0.083176422;
    double sum, mid;
    for(int y = 0; y <= m; y++) {
        sum += 1.0 * c[y] / pow(1.0 + irr, y);
    }

    printf("%.8lf\n%.8lf", sum, pow(10, -8));

    return 0;
}
// 09:58:00