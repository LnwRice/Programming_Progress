#include <iostream>
#include <string>
using namespace std;

string str, word;

int is_rice(char c) {
    string s = "/\"(),.\' ";
    for(auto i : s) {
        if(i == c) {
            return 1;
        }
    }
    return 0;
}

int main() {

    cin >> word;
    cin.ignore();
    getline(cin, str);

    int i, j, k, c, lenw = word.length(), lens = str.length(), ans = 0;

    for(i = 0; i < lens - lenw + 1; i++) {
        c = 1;
        for(j = i, k = 0; j < i + lenw && j < lens; j++, k++) {
            //cout << str[j] << " " << word[k];
            if(str[j] != word[k]) {
                c = 0;
            }
        }

        if(c && (i == 0 || (i > 0 && is_rice(str[i-1]))) && (i + lenw - 1 == 0 || (i + lenw - 1 > 0 && is_rice(str[i + lenw])))) {
            ans++;
            //cout << i << "\n";
        }
    }

    cout << ans;

    return 0;
}
//12:46:30