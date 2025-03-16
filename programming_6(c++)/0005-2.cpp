#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    double a, b;
    cin >> a >> b;

    //cout << sqrt(a*a + b*b);
    printf("%.6lf", sqrt(a*a + b*b));
    return 0;
}