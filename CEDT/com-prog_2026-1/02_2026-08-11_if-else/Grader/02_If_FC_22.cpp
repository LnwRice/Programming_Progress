#include <iostream>
using namespace std;

int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int d, m, y, n;

int main() {

    cin >> d >> m >> y;
    y -= 543;

    if(y % 4 == 0) {
        if(y % 100 != 0 || y % 400 == 0) {
            month[2] += 1;
        }
    }

    int c = d + 15;
    if(c > month[m]) {
        c %= month[m];
        m++;
    }
    if(m > 12) {
        m -= 12;
        y += 1;
    }

    cout << c << "/" << m << "/" << y + 543;

    return 0;
}

// 08:50:00 - 08:54:24