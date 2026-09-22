#include <iostream>
#include <string>
using namespace std;

string color = "RYGNBPK", str, inp;
int len = 0;

int checkR() {
    int i, j;
    if(str[0] != 'R') return 0;
    for(i = 0; i < len; i += 2) {
        if(str[i] == 'Y') break;
        if(str[i] != 'R' && str[i] != 'Y') {
            //cout << str[i] << " " << i << "\n";
            return 0;
        }
        //if(str[i] == 'R' && i + 1 >= len) return 0;
        if(i + 1 < len && str[i+1] == 'R') return 0;
    }

    for(j = 1; i < len; i++, j++) {
        if(j > 6) return 0;
        if(str[i] != color[j]) return 0;
    }
    return 1;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, k;

    cin >> n;
    cin.ignore();

    for(k = 0; k < n; k++) {
        str = "";
        getline(cin, inp);
        //cout << inp << "\n";
        for(auto c : inp) {
            if(c != ' ') str += c;  
        }
        len = str.length();

        if(checkR()) {
            int sum = 0;
            for(int i = 0; i < len; i++) {
                for(int j = 0; j < 7; j++) {
                    if(str[i] == color[j]) {
                        sum += j + 1;
                        break;
                    }
                }
            }
            cout << sum << "\n";
        }
        else {
            cout << "WRONG_INPUT\n";
        }
    }

    return 0;
}