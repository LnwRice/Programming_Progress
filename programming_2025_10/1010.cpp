#include <iostream>
#include <string>
using namespace std;

string str[32], tmp;
int dir[8][2] = {{1, 0}, {1, 1}, {1, -1}, {-1, 0}, {-1, 1}, {-1, -1}, {0, 1}, {0, -1}};
int n, m;

int in_map(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

void find_word(string word) {
    int i, j, k, l, len = word.length(), c;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            for(k = 0; k < 8; k++) {
                int dx = dir[k][0], dy = dir[k][1];
                int lx = i + dx*(len - 1), ly = j + dy*(len - 1);
                if(!in_map(lx, ly)) continue;

                c = 1;
                for(l = 0; l < len; l++) {
                    int cx = i + dx*l, cy = j + dy*l;
                    if(word[l] != str[cx][cy]) {
                        c = 0;
                        break;
                    }
                }

                if(c) {
                    cout << i << " " << j << "\n";
                    return;
                }
            }
        }
    }
    cout << "not found: " << tmp << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, w;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> str[i];
        for(j = 0; j < m; j++) {
            if(str[i][j] >= 'A' && str[i][j] <= 'Z') {
                str[i][j] = str[i][j] - 'A' + 'a';
            }
        }
    }

    cin >> w;
    for(i = 0; i < w; i++) {
        cin >> tmp;
        int len = tmp.length();
        for(j = 0; j < len; j++) {
            if(tmp[j] >= 'A' && tmp[j] <= 'Z') tmp[j] = tmp[j] - 'A' + 'a';
        }
        find_word(tmp);
    }

    return 0;
}