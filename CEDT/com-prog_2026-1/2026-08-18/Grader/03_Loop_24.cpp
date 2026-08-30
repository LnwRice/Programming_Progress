#include <iostream>
#include <string>
using namespace std;

string str;

int main() {

    cin >> str;

    int len = str.length(), count = 1;

    for(int i = 1; i < len; i++) {
        if(str[i] == str[i-1]) {
            count++;
        }
        else {
            cout << str[i-1] << " " << count << " ";
            count = 1;
        }
    }
    cout << str[len-1] << " " << count << " ";

    return 0;
}

//12:32:00 - 12:35:00
//20:25:30 - 20:27:29