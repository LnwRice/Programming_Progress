#include <iostream>
#include <string>
#include <algorithm>
#include <set>
using namespace std;

set<int> s, u, i, tmp_i, d;
string inp;

set<int> str_to_set() {
    set<int> tmp;
    int x = 0, len = inp.length();
    for(int i = 0; i < len; i++) {
        if(inp[i] == ' ') {
            tmp.insert(x);
            x = 0;
            continue;
        }
        x *= 10;
        x += inp[i] - '0';
    }
    tmp.insert(x);
    return tmp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    getline(cin, inp);
    s = str_to_set();
    u = s;
    i = s;
    d = s;

    while(getline(cin, inp)) {
        if(inp[0] == 'x') break;
        s = str_to_set();
        tmp_i = i;
        i.clear();
        for(auto a : s) {
            u.insert(a);
            if(tmp_i.find(a) != tmp_i.end()) {
                i.insert(a);
            }
            d.erase(a);
        }
    }

    cout << "U:";
    if(u.empty()) cout << " empty set";
    for(auto a : u) {
        cout << " " << a;
    }
    cout << "\n";

    cout << "I:";
    if(i.empty()) cout << " empty set";
    for(auto a : i) {
        cout << " " << a;
    }
    cout << "\n";

    cout << "D:";
    if(d.empty()) cout << " empty set";
    for(auto a : d) {
        cout << " " << a;
    }
    cout << "\n";

    return 0;
}