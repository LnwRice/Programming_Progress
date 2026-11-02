#include <iostream>
#include <string>
using namespace std;

string str;
int tmp[32];

int main() {

    int i, j, k;

    getline(cin, str);

    for(auto c : str) {
        if(c >= 'A' && c <= 'Z') {
            tmp[c - 'A']++;
        }
        if(c >= 'a' && c <= 'z') {
            tmp[c - 'a']++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(tmp[i] == 0) continue;
        cout << char(i + 'a') << " -> " << tmp[i] << "\n";
    }

    return 0;
}
//12:32:45 - 12:35:14