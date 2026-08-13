#include <iostream>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

#define INT long long

INT x = -1, y = -1, z = -1, a, b;
//string z;

INT gcd(INT a, INT b) {
    if(b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> x >> y >> z;

    int i, len_x = 0, len_y = 0, len_z = 0;
    for(i = x; i > 0; i /= 10) {
        len_x++;
    }
    for(i = y; i > 0; i /= 10) {
        len_y++;
    }
    for(i = z; i > 0; i /= 10) {
        len_z++;
    }

    x = x*pow(10, len_y) + y;
    cout << x << "\n";
    //10000x - 1000x = 1234560 - 123456
    //เลขหน้า x เป็น 10^(len_b+1), 10^len_b

    a = max(((x*pow(10, len_z) + z) - x), 1.0*x);
    b = max((pow(10, len_y+len_z) - pow(10, len_y)), 1.0);

    INT g = gcd(a, b);

    cout << len_x << " " << len_y << " " << len_z << "\n";
    cout << x << " " << y << " " << g << "\n";
    cout << a << " " << b << " " << g << "\n";

    cout << a / g << " / " << b / g;

    return 0;
}

// y อาจมี 0 นำหน้า ต้องเอา string + กัน