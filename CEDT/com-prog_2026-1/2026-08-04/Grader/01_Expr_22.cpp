#include <iostream>
#include <cmath>
using namespace std;

double xm, ym, xe, ye, re, rp, xp, yp;

int main() {

    cin >> xe >> ye >> re >> rp >> xm >> ym;

    double a = (re - rp) * (xm - xe) / sqrt(pow(xm-xe, 2) + pow(ym-ye, 2));
    double b;
    if(xm-xe != 0) b = a * (ym-ye) / (xm-xe);
    else b = (re - rp) * (ym - ye) / sqrt(pow(xm-xe, 2) + pow(ym-ye, 2));

    //cout << ym-ye << " " << xm-xe << " ";

    xp = xe + a;
    yp = ye + b;

    cout << round(xp) << " " << round(yp);

    return 0;
}