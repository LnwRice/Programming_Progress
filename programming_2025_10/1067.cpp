#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

#define debug 0

int n, m, k, arr[124][124];
vector<vector<int>> tmp;

int in_map(int x, int y) {
    return x > 0 && x <= n && y > 0 && y <= m;
}

pair<int, int> move_dir(pair<int, int> a, int d) {
    if(d == 1) {
        a.first--;
    }
    else if(d == 2) {
        a.second++;
    }
    else if(d == 3) {
        a.first++;
    }
    else {
        a.second--;
    }
    return a;
}

void print(int x, int y) {
    if(x <= 0) cout << "N\n";
    else if(x > n) cout << "S\n";
    else if(y <= 0) cout << "W\n";
    else if(y > m) cout << "E\n";
}

void run(int sx, int sy) {
    tmp.assign(n + 2, vector<int> (m + 2, 0));

    int x = sx, y = sy;
    while(1) {
        auto new_dir = move_dir({x, y}, arr[x][y]);
        x = new_dir.first; y = new_dir.second;

        if(debug) cout << x << " " << y << "\n";
        
        if(!in_map(x, y)) {
            print(x, y);
            break;
        }
        tmp[x][y]++;
        if(tmp[x][y] > 2) {
            cout << "NO\n";
            break;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> m >> n >> k;
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= m; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < k; i++) {
        int x, y;
        cin >> y >> x;
        run(x, y);
    }

    return 0;
}