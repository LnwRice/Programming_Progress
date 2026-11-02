#include <iostream>
using namespace std;

string dec2hex(int d) {
    if(d == 0) return "";

    int x = d % 16;
    char c;
    if(x < 10) c = x + '0';
    else c = x - 10 + 'A';
    return dec2hex(d / 16) + c;
}

int main() {
    
    int d;

    while (cin >> d) {
        if(d == 0) {
            cout << "0 -> 0\n";
            continue;
        }
        cout << d << " -> " << dec2hex(d) << endl;
    }

    return 0;
}