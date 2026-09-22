#include <iostream>
#include <string>
using namespace std;

string str, tmp;

int is_num(char c) {
    if(c >= '0' && c <= '9') return 1;
    return 0;
}
int is_upper(char c) {
    if(c >= 'A' && c <= 'Z') return 1;
    return 0;
}

int main() {

    getline(cin, str);

    int len = str.length();
    tmp += str[0];
    for(int i = 1; i < len; i++) {
        if(is_upper(str[i]) || (is_num(str[i]) && !is_num(str[i-1])) || (!is_num(str[i]) && is_num(str[i-1]))) {
            cout << tmp << ", ";
            tmp = "";
        }
        tmp += str[i];
    }
    cout << tmp;

    return 0;
}
//19:05:45 - 19:15:19