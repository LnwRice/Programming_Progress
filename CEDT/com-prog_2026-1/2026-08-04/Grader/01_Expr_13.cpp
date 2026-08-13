#include <iostream>
#include <cmath>
using namespace std;

double a, b, c, x1, x2;

int main() {

    cin >> a >> b >> c;

    x1 = ((b * (-1)) - sqrt(b*b - 4*a*c)) / (2*a);
    x2 = ((b * (-1)) + sqrt(b*b - 4*a*c)) / (2*a);

    //cout << sqrt(b*b - 4*a*c) / 2*a << "\n";

    cout << round(x1*1e3)/1e3 << " " << round(x2*1e3)/1e3;

    return 0;
}