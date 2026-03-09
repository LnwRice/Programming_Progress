#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n, m;
vector<vector<int>> arr;

int path[500012], used[500012], lock, M = -1, mi;

void show_path() {
    for(int i = 0; path[i] != 0; i++) {
        cout << path[i] << " ";
    }
    cout << "\n";
}

int run(int index) {
    //if(index == 0) lock = 0;
    //if(lock) return;

    int size = 0, c, cycle = 0;
    int cur = path[index];
    int len = arr[cur].size();
    for(int i = 0; i < len; i++) {
        if(arr[cur][i] == m) {
            cycle = 1;
            continue;
        }
        //if(lock) break;
        if(used[arr[cur][i]]) continue;
        used[arr[cur][i]] = 1;
        path[index + 1] = arr[cur][i];

        c = run(index + 1);
        if(c == 0) {
            cycle = 1;
        }
        size += c;
        cout << c << ", " << arr[cur][i] << " | ";

        //used[arr[cur][i]] = 0;
        path[index + 1] = 0;
    }

    if(cur != m && (M < size || (M == size && mi > cur))) {
        M = size;
        mi = cur;
    }
    cout << "\n";

    cout << path[index] << ", " << size << ": ";
    show_path();

    if(cycle) return 0;

    return size + 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;

    cin >> n >> m;
    arr.resize(n+1);

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        arr[a].push_back(b);
        arr[b].push_back(a);
    }

    path[0] = m;
    used[m] = 1;
    run(0);

    cout << mi << "\n" << M;

    return 0;
}

/*/*

8 2
 2 1
 2 3
 2 4
 2 5
 3 6
 6 7
 6 8
 7 8

/**/