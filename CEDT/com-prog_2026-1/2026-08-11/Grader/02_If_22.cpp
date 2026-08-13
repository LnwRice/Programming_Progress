#include <iostream>
using namespace std;

int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int fd = 1, fm = 1, fy = 1970, num = 4;
int d, m, y;

int main() {

    cin >> d >> m >> y;
    y -= 543;

    if(y % 4 == 0) {
        if(y % 100 != 0 || y % 400 == 0) {
            month[2] += 1;
        }
    }

    int c = d;
    for(int i = 1; i < m; i++) {
        c += month[i];
    }

    cout << c;

    return 0;
}