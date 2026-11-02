#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string str;

    getline(cin, str);

    cout << str.find("\\t") << "\n";
    
    while(str.find("\\t") != string::npos) {
        str.replace(str.find("\\t"), 2, "    ");
        cout << str << "\n";
    }

    return 0;
}