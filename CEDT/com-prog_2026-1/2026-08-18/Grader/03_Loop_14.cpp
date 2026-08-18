#include <iostream>
#include <string>
using namespace std;

string str, str2;

int main() {

    getline(cin, str);
    getline(cin, str2);

    int len = str.length();

    if(str2.length() != len) {
        cout << "Incomplete answer";
        return 0;
    }

    int c = 0;
    for(int i = 0; i < len; i++) {
        if(str[i] == str2[i]) c++;
    }

    cout << c;

    return 0;
}
//09:53:00 - 09:56:05