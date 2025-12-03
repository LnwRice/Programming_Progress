#include <iostream>
using namespace std;

char t[12][12];
int n, m, d[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

void show() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << t[i][j] << " ";
        }
        cout << "\n";
    }
}

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= m) return 0;
    return 1;
}

int gravity(int x, int y) {
    for(int i = x; i < n - 1; i++) {
        if(t[i + 1][y] != '-') return i;
    }
    return n - 1;
}

int clear(int x, int y, char str) {
    int ans = 0;
    x = gravity(x, y);
    for(int i = 0; i < 4; i++) {
        int next_x = x + d[i][0], next_y = y + d[i][1];
        if(in_map(next_x, next_y) && t[next_x][next_y] == str) {
            t[next_x][next_y] = '-';
            ans += clear(next_x, next_y, str) + 1;
        }
    }
    return ans;
}

int move(int x, int y, int dir) {
    if(!in_map || !in_map(x, y + dir)) return 0;

    int i, next_y = y + dir;
    char str = t[x][y];
    if(t[x][next_y] == '-') {
        t[x][y] = '-';
        cout << x-1 << " " << y << "\n";
        for(i = x - 1; i >= 0; i--) {
            if(t[i-1][y] == '#') break;
            swap(t[i][y], t[i-1][y]);
        }
        cout << "before" << "\n";
        show();
        return clear(x, next_y, str);
        for(i += 1; i < x; i++) {
            if(t[i+1][y] == '#') break;
            swap(t[i][y], t[i+1][y]);
        }
        t[x][y] = str;
        cout << "after" << "\n";
        show();
        //return 1;
    }
    return 0;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    //cout.tie(0);

    int i, j, k, l, x, y, score = 0, c;
    char dir;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> t[i][j];
        }
    }

    cin >> l;
    for(i = 0; i < l; i++) {
        cin >> x >> y >> dir;
        if(dir == 'L') {
            c = move(x, y, -1);
            score += c;
        }
        else {
            c = move(x, y, 1);
            score += c;
        }
        show();
    }

    cout << score;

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
2 3 L
0 1 R
/**/