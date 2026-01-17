#include <iostream>
#include <string>
using namespace std;

string v = "aeiou";

int main() {

    char c;

    cin >> c;

    for(int i = 0; i < 5; i++) {
        if(c == v[i]) {
            cout << "yes";
            return 0;
        }
    }

    cout << "no";

    return 0;
}