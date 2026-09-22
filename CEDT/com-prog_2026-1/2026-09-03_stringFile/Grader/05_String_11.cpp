#include <iostream>
#include <string>
using namespace std;

string str;

int main() {

    while(getline(cin, str)) {
        if(str == "end") break;
        char d = *(str.end() - 1);
        string ans = "";
        int in_spch = 0;
        for(auto ch : str) {
            if(ch == d) {
                in_spch = !in_spch;
                continue;
            }
            if(in_spch) ans += ch;
        }
        cout << ans << "\n";
    }

    return 0;
}
//15:39:00 - 15:44:59