#include <iostream>
using namespace std;

int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int d, m, y, leap_year;

    cin >> d >> m >> y;

    y -= 543;

    if(y % 4 == 0) leap_year = 1;
    if(y % 100 == 0) leap_year = 0;
    if(y % 400 == 0) leap_year = 1;

    if(leap_year == 1) month[2]++;

    int tmp = month[m] - d;

    for(int i = m + 1; i <= 12; i++) {
        tmp += month[i];
    }

    cout << tmp;

    return 0;
}
//leap year
//90 Points