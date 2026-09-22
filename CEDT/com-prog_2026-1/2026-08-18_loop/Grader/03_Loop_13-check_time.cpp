#include <iostream>
#include <string>
using namespace std;

string word, str;

int len_str, len_word;

int is_alphabet(char c, int ind, int len) {
    if(ind < 0 || ind >= len) return 0;
    if(c >= 'a' && c <= 'z') return 1;
    if(c >= 'A' && c <= 'Z') return 1;
    return 0;
}

int main() {

    cin >> word;
    cin.ignore();
    getline(cin, str);

    len_word = word.length();
    len_str = str.length();

    int i, j, k, ans = 0;

    for(i = 0; i + len_word - 1 < len_str; i++) {
        int c = 1;
        if(is_alphabet(str[i-1], i-1, len_str)) c = 0;
        for(j = 0; j < len_word; j++) {
            if(c == 0) break;
            if(str[i+j] != word[j]) c = 0;
        }
        if(is_alphabet(str[i+len_word], i+len_word, len_str)) c = 0;
        
        if(c) {
            ans++;
        }
    }

    cout << ans;

    return 0;
}
//12:48:30 - 12:59:02