#include <iostream>
using namespace std;

struct RICE {
    char in_s;
    char in_e;
    int s, e;
};

struct RICE a, b, c, d;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a.in_s;
    cin.ignore();
    cin >> a.in_e;
    cin.ignore();
    cin >> b.in_s;
    cin.ignore();
    cin >> b.in_e;

    cout << a.in_s << " " << a.in_e << " " << b.in_s << " " << b.in_e << "\n";

    a.s = a.in_s - 'a';
    a.e = a.in_e - 'a';
    b.s = b.in_s - 'a';
    b.e = b.in_e - 'a';

    cout << a.s << " " << a.e << " " << b.s << " " << b.e << "\n";

    if(b.s < a.s) {
        c = a;
        a = b;
        b = c;
    }

    // มีช่วงคาบเกี่ยวกัน
    if(a.s < b.s && b.s < a.e) {
        
    }

    cout << a.s << " " << a.e << " " << b.s << " " << b.e << "\n";

    if(a.e >= b.s) {
        cout << "bad";
    }
    else cout << "good";

    return 0;
}
//ลองเขียนแบบไม่ใช้ array, loop