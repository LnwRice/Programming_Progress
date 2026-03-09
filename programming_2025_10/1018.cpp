#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

#define MAXN 50000

string str = "NESW", cmd;
int dir = 1, n, step, dx[4] = {1, 0, -1, 0}, dy[4] = {0, 1, 0, -1};
pair<string, int> p[4] = {{"FD", 0}, {"RT", 1}, {"LT", -1}, {"BW", 2}};

int in_map(int x, int y) {
    return x > -MAXN && x < MAXN && y > -MAXN && y < MAXN;
}

void set_dir() {
    while(dir < 0) {
        dir += 4;
    }
    if(dir > 3) {
        dir %= 4;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, x = 0, y = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> cmd >> step;
        for(j = 0; j < 4; j++) {
            if(cmd == p[j].first) {
                dir += p[j].second;
                set_dir();
                break;
            }
        }

        if(!in_map(x + dx[dir]*step, y + dy[dir]*step)) {
            cout << "DEAD";
            return 0;
        }

        x += dx[dir]*step;
        y += dy[dir]*step;
    }

    cout << y << " " << x << "\n";
    cout << str[dir];

    return 0;
}