#include <iostream>
#include <queue>
using namespace std;

#define f first
#define s second
#define MAX_INT 2124000248

char t[124][124];
int n, m, add[124][124], mx, my, mz = MAX_INT;
queue<pair<pair<int, int>, int>> q;

void show() {
    int i, j;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cout << add[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int in_map(int x, int y) {
    if(x < 1 || x > n || y < 1 || y > m) return 0;
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    std::cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin.ignore();
            cin >> t[i][j];
        }
    }

    q.push({{1, 1}, 1});
    add[1][1] = 1;

    while(!q.empty()) {
        int x = q.front().f.f, y = q.front().f.s, z = q.front().s;
        
        if((t[x][y] == 'R' || t[x][y] == 'B') && in_map(x, y+1)) {
            if(add[x][y+1] == 0) {
                q.push({{x, y + 1}, z + 1});
                add[x][y+1] = z + 1;
            }
            else if(add[x][y+1] == z + 1 && mz > z + 1) {
                //cout << x << " " << y + 1 << " " << z << "\n";
                add[x][y+1] = z + 1;
                mz = z + 1;
                mx = x;
                my = y + 1;
            }
        }
        if((t[x][y] == 'D' || t[x][y] == 'B') && in_map(x+1, y)) {
            if(add[x+1][y] == 0) {
                q.push({{x + 1, y}, z + 1});
                add[x+1][y] = z + 1;
            }
            else if(add[x+1][y] == z + 1 && mz > z + 1) {
                //cout << x + 1 << " " << y << " " << z + 1 << "\n";
                add[x+1][y] = z + 1;
                mz = z + 1;
                mx = x + 1;
                my = y;
            }
        }

        if(in_map(x, y-1) && (t[x][y-1] == 'R' || t[x][y-1] == 'B')) {
            if(add[x][y-1] == 0) {
                q.push({{x, y - 1}, z + 1});
                add[x][y-1] = z + 1;
            }
            else if(add[x][y-1] == z + 1 && mz > z + 1) {
                mz = z + 1;
                mx = x;
                my = y - 1;
            }
        }
        if(in_map(x-1, y) && (t[x-1][y] == 'D' || t[x-1][y] == 'B')) {
            if(add[x-1][y] == 0) {
                q.push({{x - 1, y}, z + 1});
                add[x-1][y] = z + 1;
            }
            else if(add[x-1][y] == z + 1 && mz > z + 1) {
                mz = z + 1;
                mx = x - 1;
                my = y;
            }
        }

        //show();

        q.pop();
    }
    
    std::cout << mz << "\n";
    std::cout << mx << " " << my << "\n";

    return 0;
}

/*/*

3 3
B R D
D B N
R N N

/**/