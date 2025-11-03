#include <iostream>
#include <string>
using namespace std;

string str, tab[28];
int n, m;

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || x >= m) return 0;
    return 1;
}

int check_word(string word, int x, int y, int dir_x, int dir_y) {
    int i, j, len = word.length();

    if(!in_map(x + (dir_x * (len - 1)), y + (dir_y * (len - 1)))) {
        return 0;
    }

    for(i = 0; i < len; i++) {
        if(word[i] != tab[x + (dir_x * i)][y + (dir_y * i)]) {
            return 0;
        }
    }
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, w, len;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin.ignore();
        cin >> tab[i];
        for(j = 0; j < m; j++) {
            if(tab[i][j] >= 'A' && tab[i][j] <= 'Z') {
                tab[i][j] = tab[i][j] - 'A' + 'a';
            }
        }
    }

    cin >> w;
    for(i = 0; i < w; i++) {
        cin.ignore();
        cin >> str;
        len = str.length();
        for(j = 0; j < len; j++) {
            if(str[j] >= 'A' && str[j] <= 'Z') {
                str[j] = str[j] - 'A' + 'a';
            }
        }

        int c = 0;
        for(int x = 0; x < n; x++) {
            for(int y = 0; y < m; y++) {
                for(int dir_x = -1; dir_x <= 1; dir_x++) {
                    for(int dir_y = -1; dir_y <= 1; dir_y++) {
                        if(check_word(str, x, y, dir_x, dir_y)) {
                            cout << x << " " << y << "\n";
                            c = 1;
                            break;
                        }
                    }
                    if(c) break;
                }
                if(c) break;
            }
            if(c) break;
        }
    }

    return 0;
}