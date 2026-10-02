#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string a, b;

int main() {

    getline(cin, a);
    getline(cin, b);

    int lena = a.length(), lenb = b.length(), c = 1;
    for(int i = 0; i < lena; i++) {
        if(a[i] >= 'A' && a[i] <= 'Z') a[i] = a[i] - 'A' + 'a';
    }
    for(int i = 0; i < lenb; i++) {
        if(b[i] >= 'A' && b[i] <= 'Z') b[i] = b[i] - 'A' + 'a';
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i, j;
    for(i = 0, j = 0; i < lena && j < lenb; ) {
        if(a[i] == ' ') {
            i++; continue;
        }
        if(b[j] == ' ') {
            j++; continue;
        }
        if(a[i] != b[j]) {
            c = 0;
            break;
        }
        i++;
        j++;
    }

    if(i != lena || j != lenb) c = 0;

    if(c) cout << "YES";
    else cout << "NO";

    return 0;
}
//17:46:30 - 17:52:58