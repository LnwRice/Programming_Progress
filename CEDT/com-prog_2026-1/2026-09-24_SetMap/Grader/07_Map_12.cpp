#include <iostream>
#include <map>
#include <string>
using namespace std;

string str, name, phone;
map<string, string> m;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> name >> str;
        name += " ";
        name += str;
        cin >> phone;
        m[name] = phone;
        m[phone] = name;
    }

    cin >> n;
    cin.ignore();
    for(i = 0; i < n; i++) {
        getline(cin, str);
        if(m[str] == "") {
            cout << str << " --> Not found\n";
            continue;
        }
        cout << str << " --> " << m[str] << "\n";
    }

    return 0;
}
