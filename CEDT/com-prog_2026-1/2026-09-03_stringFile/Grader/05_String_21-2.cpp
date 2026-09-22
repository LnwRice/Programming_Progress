#include <iostream>
#include <string>
using namespace std;

string str, tmp;

int is_num(char ch) {
    if(ch >= '0' && ch <= '9') return 1;
    return 0;
}
int is_upper(char ch) {
    if(ch >= 'A' && ch <= 'Z') return 1;
    return 0;
}

int main() {

    getline(cin, str);

    int i, j, k, len = str.length();
    tmp += str[0];
    for(i = 1; i < len; i++) {
        if(is_upper(str[i]) || (is_num(str[i]) != is_num(str[i-1]))) {
            cout << tmp << ", ";
            tmp = "";
        }
        tmp += str[i];
    }
    cout << tmp;

    return 0;
}
// 20:53:40 - 20:57:35