#include <iostream>
#include <set>
using namespace std;

multiset<char> a, b;

int main() {

    int i, j, k;
    char c;

    while(1) {
        c = getchar();
        if(c == EOF || c == '\n') break;
        if(c == ' ') continue;
        if(c >= 'A' && c <= 'Z') c = c - 'A' + 'a';
        a.insert(c);
    }
    while(1) {
        c = getchar();
        if(c == EOF || c == '\n') break;
        if(c == ' ') continue;
        if(c >= 'A' && c <= 'Z') c = c - 'A' + 'a';
        b.insert(c);
    }

    if(a == b) cout << "YES";
    else cout << "NO";

    return 0;
}
//17:54:30 - 17:57:14