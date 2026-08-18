#include <iostream>
#include <string>
using namespace std;

string str;

int main() {

    int n, s, e;

    getline(cin, str);

    int i, len = str.length();

    for(i = 0; i < len; i++) {
        if(str[i] == '(') {
            str[i] = '[';
        }
        else if(str[i] == '[') {
            str[i] = '(';
        }
        else if(str[i] == ')') {
            str[i] = ']';
        }
        else if(str[i] == ']') {
            str[i] = ')';
        }
    }

    cout << str;

    return 0;
}
//09:48:00 - 09:52:01