#include <iostream>
#include <string>
using namespace std;

char arr[10][10];
int tmp[10][10];

char cchar() {
    char c;
    c = getchar();
    while(c < 'A' || c > 'Z') c = getchar();
    return c;
}
int iint() {
    char c = getchar();
    while(c < '0' || c > '9') c = getchar();
    return int(c - '0');
}

int in_map(int x, int y) {
    if(x < 0 || x >= 8 || y < 0 || y >= 8) {
        return 0;
    }
    //cout << "\n" << x << " " << y;
    return 1;
}

void rice_plus(int x, int y) {
    if(!in_map(x, y)) return;
    if(tmp[x][y] == -1) {
        return;
    }
    //cout << x << " " << y << " " << tmp[x][y] << "\n";
    tmp[x][y]++;
}

int dir[4][2] = {{-1, -1}, {-1, 1}, {1, 1}, {1, -1}};
int dir2[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    char ch, col;
    int row, n, i, j, k, l, x, y;

    cin >> n;

    for(i = 0; i < n; i++) {
        ch = cchar();
        col = cchar();
        row = iint();
        //cout << ch << " " << col << " " << row;

        x = 8 - row;
        y = col - 'A';

        arr[x][y] = ch;
        tmp[x][y] = -1;
    }

    for(i = 0; i < 8; i++) {
        for(j = 0; j < 8; j++) {
            if(arr[i][j] == 'P') {
                rice_plus(i-1, j-1);
                rice_plus(i-1, j+1);
            }
            else if(arr[i][j] == 'N') {
                rice_plus(i-1, j-2);
                rice_plus(i+1, j-2);
                rice_plus(i-1, j+2);
                rice_plus(i+1, j+2);

                rice_plus(i-2, j-1);
                rice_plus(i-2, j+1);
                rice_plus(i+2, j-1);
                rice_plus(i+2, j+1);
            }
            else if(arr[i][j] == 'K') {
                for(k = -1; k <= 1; k++) {
                    for(l = -1; l <= 1; l++) {
                        rice_plus(i+k, j+l);
                    }
                }
            }
            
            if(arr[i][j] == 'B' || arr[i][j] == 'Q') {
                //k = dir
                for(k = 0; k < 4; k++) {
                    // l = dis
                    for(l = 1; l < 8; l++) {
                        int cdisx = dir[k][0] * l, cdisy = dir[k][1] * l;
                        int cx = i + cdisx, cy = j + cdisy;
                        if(!in_map(cx, cy)) continue;

                        rice_plus(cx, cy);
                        if(tmp[cx][cy] == -1) break;
                    }
                }
            }

            if(arr[i][j] == 'R' || arr[i][j] == 'Q') {
                //k = dir
                for(k = 0; k < 4; k++) {
                    // l = dis
                    for(l = 1; l < 8; l++) {
                        int cdisx = dir2[k][0] * l, cdisy = dir2[k][1] * l;
                        int cx = i + cdisx, cy = j + cdisy;
                        if(!in_map(cx, cy)) continue;

                        rice_plus(cx, cy);
                        if(tmp[cx][cy] == -1) break;
                    }
                }
            }
        }
    }

    for(i = 0; i < 8; i++) {
        for(j = 0; j < 8; j++) {
            if(tmp[i][j] == 0) cout << ".";
            else if(tmp[i][j] == -1) cout << arr[i][j];
            else cout << tmp[i][j];

            cout << " ";
        }
        cout << "\n";
    }

    return 0;
}