#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string str;

int find_str(char tar) {
    for(auto it = str.begin(); it < str.end(); it++) {
        if(*it == tar) {
            return 1;
        }
    }
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double x = 0, y = 0, d;
    int in = -1;

    while(1) {
        cin >> in >> str;
        d = in * 1.0;
        if(d == 0 || str == "*") break;

        if(str == "N") y += d;
        if(str == "E") x += d;
        if(str == "S") y -= d;
        if(str == "W") x -= d;
        if(str == "NE") {
            x += d * 1.0 * sqrt(0.5);
            y += d * 1.0 * sqrt(0.5);
        }
        if(str == "NW") {
            x -= d * 1.0 * sqrt(0.5);
            y += d * 1.0 * sqrt(0.5);
        }
        if(str == "SE") {
            x += d * 1.0 * sqrt(0.5);
            y -= d * 1.0 * sqrt(0.5);
        }
        if(str == "SW") {
            x -= d * 1.0 * sqrt(0.5);
            y -= d * 1.0 * sqrt(0.5);
        }
    }

    printf("%.3lf %.3lf\n", x * 1.0, y * 1.0);

    double ans = sqrt(x*x*1.0 + y*y*1.0);
    printf("%.3lf", ans);

    return 0;
}