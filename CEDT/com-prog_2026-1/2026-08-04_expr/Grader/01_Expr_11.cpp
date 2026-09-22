#include <iostream>
#include <cmath>
using namespace std;

double n, f = 2;

int main() {

    for(int i = 3; i <= 10; i++) {
        f *= i;
    }

    //360 องศา = 2 pi rad -> 1 องศา = pi / 180 rad
    n = (M_PI - (f / pow(8, 8)) + pow(log(9.7), (7 / sqrt(71)) - sin(40 * (M_PI / 180)))) / pow(1.2, cbrt(2.3));
    
    cout << n;

    return 0;
}