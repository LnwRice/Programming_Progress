#include <iostream>
using namespace std;

char str[48][48];
int n, m, score = 0;

int d[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

void show() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << str[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int in_map(int x, int y) {
    if(x < 0 || x >= n; y < 0 || y >= m) return 0;
    return 1;
}

int is_letter(int x, int y) {
    if(str[x][y] >= 'A' && str[x][y] <= 'Z') return 1;
    return 0;
}

int can_move(int x, int y, int dir) {
    //cout << x << " " << y << " " << dir << "\n";
    //cout << in_map(x, y) << " " << in_map(x, y + dir) << " " << (int)str[x][y + dir] << "\n";

    if(!in_map(x, y + dir) || !is_letter(x, y)) return 0;
    if(str[x][y + dir] != '-') return 0;
    return 1;
}

int can_clear(int x, int y) {
    if(!in_map(x, y) || !is_letter(x, y)) return 0;
    int i, j;
    for(i = 0; i < 4; i++) {
        if(str[x + d[i][0]][y + d[i][1]] == str[x][y]) {
            //cout << "can clear;\n";
            return 1;
        }
    }
    return 0;
}

void clear(int x, int y, int ch) {
    //show();
    //printf("clear if %d %d is letter (%c = %d) \n", x, y, str[x][y], is_letter(x, y));
    if(!in_map(x, y) || !is_letter(x, y)) return;
    str[x][y] = '-';
    score += 5;

    int i, j;
    for(i = 0; i < 4; i++) {
        if(in_map(x + d[i][0], y + d[i][1]) && str[x + d[i][0]][y + d[i][1]] == ch) {
            clear(x + d[i][0], y + d[i][1], ch);
        }
    }
}

void gravity() {
    int i, j, k, c = 0;
    for(j = 0; j < m; j++) {
        for(i = n - 2; i >= 0; i--) {
            for(k = 0; in_map(i+k+1, j) && is_letter(i+k, j) && str[i+k+1][j] == '-'; k++) {
                swap(str[i + k][j], str[i + k + 1][j]);
                c = 1;
            }
        }
    }

    if(c) {
        for(i = 0; i < n; i++) {
            for(j = 0; j < m; j++) {
                if(can_clear(i, j)) {
                    clear(i, j, str[i][j]);
                    gravity();
                }
            }
        }
    }
}

void move(int x, int y, int dir) {
    //printf("move: %d, %d to %d, %d\n", x, y, x, y + dir);
    swap(str[x][y + dir], str[x][y]);
    gravity();
    //show();
    if(can_clear(x, y + dir)) clear(x, y + dir, str[x][y + dir]);
}

int ch_to_dir(char ch){
    if(ch == 'L') return -1;
    return 1;
}

int find_ch(int start_x, int y, char ch) {
    for(int i = start_x; i < n; i++) {
        if(str[i][y] == ch) {
            return i;
        }
    }
    
    while(1);
    return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l, x, y, prev_score;
    char ch;

    cin >> n >> m;

    //cout << n << " " << m << "\n";

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            //cout << j << " ";
            cin.ignore();
            cin >> str[i][j];
            //cout << " " << str[i][j] << " ";
        }
    }

    //cout << "begin\n";
    
    cin >> l;
    for(i = 0; i < l; i++) {
        cin >> x >> y;
        cin.ignore();
        cin >> ch;

        int dir = ch_to_dir(ch);
        if(can_move(x, y, dir)) {
            prev_score = score;
            move(x, y, dir);
            if(prev_score == score) {
                score -= 5;
                int curr_x = find_ch(x + dir, y, str[x + dir][y]);
                swap(str[x][y], str[curr_x][y]);
            }
        }
        else score -= 5;
    }

    cout << score << "\n";
    show();

    return 0;
}

/*/*
5 5
# A - B #
# B - A #
# # - B #
# A B # #
# # # # #
3
0 1 L
0 3 L
0 1 R

6 5
# A - A #
# B - B #
# A - A #
# B - B #
# A B # #
# # # # #
1
1 3 L

4 5
# A - - #
# # - B #
# A B # #
# # # # #
1
1 3 R

5 5
# A - - #
# # - - #
# # - B #
# A B # #
# # # # #
3
1 3 R
2 3 L
0 1 R

4 5
# A - - #
# # - B #
# A B # #
# # # # #
3
0 4 L
0 0 R
0 2 R
/**/