#include <iostream>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double tmp, pi = M_PI;

    double sum = 1;
    for(int i = 1; i <= 8; i++) sum *= i;

    tmp = ((pi*pi) - tan(pi / 4.0) * pow((4.3), 2.0/7.0)) / (pow(11.0, 1.0 / 3.0) + (sum / (pow(3.0, 4.0) * pow(2.0, 3.0))));

    cout << tmp;

    return 0;
}