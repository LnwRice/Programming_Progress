#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

string a, b, cmd;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> cmd >> b;

    if(a == b && cmd == "+") {
        cout << "2";
        int len = a.length();
        for(int i = 1; i < len; i++) cout << "0";
        return 0;
    }

    if(cmd == "*") {
        int len = a.length() + b.length();
        cout << "1";
        for(int i = 0; i < len - 2; i++) cout << "0";
        return 0;
    }
    else {
        int len_a = a.length(), len_b = b.length();
        if(len_a > len_b) swap(len_a, len_b);
        int dif = len_b - len_a;

        cout << "1";
        for(int i = 1; i < dif; i++) cout << "0";
        
        cout << "1";
        for(int i = 1; i < len_a; i++) cout << "0";
    }

    return 0;
}