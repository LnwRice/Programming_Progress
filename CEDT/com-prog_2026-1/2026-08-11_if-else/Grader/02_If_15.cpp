#include <iostream>
#include <string>
using namespace std;

string str;

int main() {

    cin >> str;

    if(str.length() != 10 ||
        str[0] != '0' ||
        (str[1] != '6' && str[1] != '8' && str[1] != '9')) 
    {
        cout << "Not a mobile number";
        return 0;
    }

    cout << "Mobile number";

    return 0;
}

// 17:32:00 - 17:35:09