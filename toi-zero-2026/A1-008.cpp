#include <iostream>
#include <string>
using namespace std;

string str;

int main() {

    cin >> str;

    if(str.length() == 13) {
        cout << "yes";
        return 0;
    }
    cout << "no";

    return 0;
}