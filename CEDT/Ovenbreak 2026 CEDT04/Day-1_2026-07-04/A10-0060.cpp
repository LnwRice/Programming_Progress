#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double x, parameter, radius, volume;

    cin >> x;

    parameter = 6.0 + 7.0*log(pow(x+1.0, 1.2));

    radius = parameter / 2;

    volume = 4.0/3.0*M_PI*pow(radius, 3);

    printf("%.2lf", volume);

    return 0;
}