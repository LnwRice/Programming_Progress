#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000124124

string a, b, str;
int n, lena, lenb;
vector<vector<string>> tmp;

void show_() {
    int i, j;
    for(i = 0; i <= lena + 2; i++) {
        for(j = 0; j <= lenb + 2; j++) {
            if(tmp[i][j] == "") {
                cout << "* ";
                continue;
            }
            cout << tmp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> a >> b >> n;
    lena = a.length(); lenb = b.length();

    tmp.assign(lena + 3, vector<string> (lenb + 3, "-"));

    for(i = 0; i <= lena + 2; i++) {
        tmp[i][0] = "";
    }
    for(j = 0; j <= lenb + 2; j++) {
        tmp[0][j] = "";
    }

    cin >> str;
    tmp[1][1] = "";
    for(i = 1; i <= lena + 1; i++) {
        for(j = 1; j <= lenb + 1; j++) {
            show_();
            if(i == lena + 1 && j == lenb + 1) continue;
            if(tmp[i][j] == "-") continue;
            if(a[i-1] == b[j-1]) {
                tmp[i][j] = tmp[i-1][j] + str[i+j - 2];
                tmp[i][j] = tmp[i][j-1] + str[i+j - 2];
            }
            else if(a[i-1] == str[i+j - 2]) {
                tmp[i][j] = tmp[i-1][j] + str[i+j - 2];
                tmp[i+1][j] = "";
            }
            else if(b[j-1] == str[i+j - 2]) {
                tmp[i][j] = tmp[i][j-1] + str[i+j - 2];
                tmp[i][j+1] = "";
            }

            
            if(tmp[i][j] == str) {
                cout << tmp[i][j] << " ";
                return 0;
            }
        }
    }

    
    cout << tmp[i][j] << " ";

    return 0;
}