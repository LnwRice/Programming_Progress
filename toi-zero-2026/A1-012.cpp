#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string num, num2;
char cmd;
int n, n2;

int main() {

    cin >> num;
    cin.ignore();
    cin >> cmd;

    num2 = num;
    reverse(num2.begin(), num2.end());

    n = (num[0] - '0') * 10 + (num[1] - '0');
    n2 = (num2[0] - '0') * 10 + (num2[1] - '0');

    if(num2[0] == '0') num2.erase(0, 1);

    if(cmd == '+') {
        printf("%s + %s = %d", num.c_str(), num2.c_str(), n + n2);
    }
    else if(cmd == '*') {
        printf("%s * %s = %d", num.c_str(), num2.c_str(), n * n2);
    }

    return 0;
}