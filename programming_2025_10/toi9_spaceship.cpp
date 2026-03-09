#include <iostream>
using namespace std;

#define debug 0
#define MAX_INT 2000124124
#define INT long long

struct DIR {
    INT x;
    INT y;
    INT z;
};

struct SPACESHIP {
    INT m;
    INT k;
    INT c;
};

INT n, m, tmp[12], used[12], val, best_ans = MAX_INT;

DIR start, dir[12], cur[12];
SPACESHIP arr[12];

int get_cost(DIR s, DIR e) {
    return (e.x - s.x)*(e.x - s.x) + (e.y - s.y)*(e.y - s.y) + (e.z - s.z)*(e.z - s.z);
}

void run(int index) {
    int i, j, k;
    if(index > 1) {
        SPACESHIP sum = {0, 0, 0};
        for(i = 1; i < index; i++) {
            sum.c += arr[tmp[i]].c;
            sum.k += arr[tmp[i]].k;
            sum.m += arr[tmp[i]].m;

            if(debug) cout << tmp[i] << " ";
        }
        if(debug) cout << "\n";
        if(sum.c >= n && sum.k >= n && sum.m >= n) {
            if(best_ans > val) best_ans = val;
        }
    }
    if(index == m + 1) return;

    for(i = 1; i <= m; i++) {
        if(used[i]) continue;
        tmp[index] = i;
        val += get_cost(cur[index-1], dir[i]);
        cur[index] = dir[i];
        used[i] = 1;

        run(index + 1);
        tmp[index] = 0;
        val -= get_cost(cur[index-1], dir[i]);
        cur[index] = {0, 0, 0};
        used[i] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    cin >> start.x >> start.y >> start.z;

    cin >> m;
    for(i = 1; i <= m; i++) {
        cin >> dir[i].x >> dir[i].y >> dir[i].z;
        cin >> arr[i].c >> arr[i].k >> arr[i].m;
    }

    cur[0] = start;
    run(1);

    cout << best_ans;

    return 0;
}