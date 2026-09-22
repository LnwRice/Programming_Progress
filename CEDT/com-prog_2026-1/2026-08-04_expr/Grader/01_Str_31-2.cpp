#include <iostream>
#include <string>
#include <cmath>
using namespace std;

#define INT long long

string x, y, z;
INT a, b;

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

    int i, len = 0;

    x = x + y;
    a = stoi(x);
    x += z;
    b = stoi(x);

    int tmp = stoi(y);

    len = y.length();

    //10000x - 1000x = 1234560 - 123456
    //เลขหน้า x เป็น 10^(len_b+1), 10^len_b
    a = b - a;
    b = pow(10, len+z.length()) - pow(10, len);

    INT g = gcd(a, b);

    //cout << a << " " << b << " " << g << "\n";

    cout << a / g << " / " << b / g;

    return 0;
}

//stoi รองรับแค่ int เกิน int จะ run time error
//pow() คืนค่าเป็น double