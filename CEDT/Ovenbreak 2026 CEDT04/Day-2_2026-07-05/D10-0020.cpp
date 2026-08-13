#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str;

    int i, j, k, len = str.length(), tmp = 0;

    for(i = 0; i < len; i++) {
        if(i % 4 == 0) {
            tmp += str[i] - '0';
        }
        else if(i % 4 == 1) {
            tmp -= str[i] - '0';
        }
        else if(i % 4 == 2) {
            tmp *= str[i] - '0';
        }
        else if(i % 4 == 3) {
            tmp /= str[i] - '0';
        }
    }

    cout << tmp;

    return 0;
}