#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
using namespace std;

double arr[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double a, b, c;

    cin >> a >> b >> c;

    cout << fixed << setprecision(4) << double(a + b + c) << "\n";

    double s = (a + b + c) / 2.0;
    cout << fixed << setprecision(4) << sqrt(s*(s-a)*(s-b)*(s-c)) << "\n";

    arr[0] = acos(1.0* (b*b + c*c - a*a) / (2*b*c));
    arr[1] = acos(1.0* (a*a + c*c - b*b) / (2*a*c));
    arr[2] = acos(1.0* (a*a + b*b - c*c) / (2*a*b));

    //cout << (a*a - b*b - c*c) / (-2*b*c) << "\n";

    sort(arr, arr + 3);

    //cout << arr[0] << " " << arr[1] << " " << arr[2] << "\n";

    cout << fixed << setprecision(4) << arr[0] / M_PI * 180;

    return 0;
}