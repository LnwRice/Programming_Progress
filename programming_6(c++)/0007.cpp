#include <iostream>
#include <cmath>
using namespace std;

#define PI 3.141592653589793

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int r;
    cin >> r;

    printf("%.6lf\n", M_PI*r*r);
    printf("%.6lf\n", 2.0*r*r);
    
    return 0;
}