#include <iostream>
#include <cmath>
using namespace std;

int month[13] {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {

    int dx, dy, mx, my, yx, yy;

    cin >> dx >> mx >> yx >> dy >> my >> yy;

    yx -= 543;
    yy -= 543;

    int leap_year_x = 0, leap_year_y = 0;

    if(yx % 4 == 0) {
        if(yx % 100 != 0 || yx % 400 == 0) {
            leap_year_x = 1;
        }
    }
    if(yy % 4 == 0) {
        if(yy % 100 != 0 || yy % 400 == 0) {
            leap_year_y = 1;
        }
    }

    int tmp = month[mx];
    if(mx == 2 && dx < 29) tmp += leap_year_x;
    int t = tmp - dx + 1;

    for(int i = mx + 1; i <= 12; i++) {
        if(i == 2) t += leap_year_x;
        t += month[i];
    }

    t += max((yy - yx) - 1, 0) * 365;

    for(int i = 1; i < my; i++) {
        if(i == 2) t += leap_year_y;
        t += month[i];
    }
    t += dy - 1;

    cout << t << " ";

    double ans[3];

    ans[0] = sin(2*M_PI*t / 23);
    ans[1] = sin(2*M_PI*t / 28);
    ans[2] = sin(2*M_PI*t / 33);

    for(int i = 0; i < 3; i++) {
        cout << round(ans[i]*100.0)/100.0 << " ";
    }

    return 0;
}

// 09:19:00 - 09:33:48