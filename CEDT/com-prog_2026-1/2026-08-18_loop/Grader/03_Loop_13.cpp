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

    for(i = 0; i + lenw <= lens; i++) {
        if(is_rice(str[i])) continue;
        c = 1;
        int start = i, end = i + lenw;
        if(c && start > 0 && !is_rice(str[start-1])) {
            //cout << "1\n";
            c = 0;
        }
        for(j = start, k = 0; j < end; j++, k++) {
            if(!c) break;
            //cout << str[j] << " " << word[k] << " * ";
            if(str[j] != word[k]) {
                //cout << "2\n";
                c = 0;
            }
        }
        if(c && end < lens - 1 && !is_rice(str[end])) {
            //cout << "3\n";
            c = 0;
        }

        if(c) {
            ans++;
            //cout << i << "\n";
        }
    }

    cout << ans;

    return 0;
}
//12:46:30