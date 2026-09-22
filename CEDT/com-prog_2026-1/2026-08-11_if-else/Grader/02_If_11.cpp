#include <iostream>
#include <string>
using namespace std;

// 20-40
string str[6] = {"01", "02", "51", "53", "55", "58"};

int is_num(char a) {
    if(a >= '0' && a <= '9') return 1;
    return 0;
}

int main() {

    string s;

    cin >> s;

    if(s.length() == 2 && is_num(s[0]) && is_num(s[1])) {
        int a = ((s[0]-'0')*10) + (s[1]-'0');
        if(a >= 20 && a <= 40) {
            cout << "OK";
            return 0;
        }
    }
    for(int i = 0; i < 6; i++) {
        if(s == str[i]) {
            cout << "OK";
            return 0;
        }
    }

    cout << "Error";

    return 0;
}

// 13:08:00 - 13:20:20