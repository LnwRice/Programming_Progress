#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <queue>
using namespace std;

#define MAX_INT 2000000024

struct RICE {
    int x;
    int y;
    int t;
};

vector<vector<char>> str;
vector<vector<int>> arr, inq;
queue<struct RICE> q;
int n, m;

int in_map(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < m) return 1;
    return 0;
}
void addq(int x, int y, int t) {
    if(!in_map(x, y)) return;
    //if(inq[x][y]) return;
    q.push({x, y, t});
    //inq[x][y] = 1;
}
bool get_rice(int x, int y, char c) {
    if(!in_map(x, y)) return false;
    if(str[x][y] == 'B' || str[x][y] == c) {
        return true;
    }
    return false;
}
void addprev(int x, int y, int t, char c) {
    if(!in_map(x, y)) return;
    if(arr[x][y] > 0) return;
    if(str[x][y] != 'B' && str[x][y] != c) return;
    //if(inq[x][y]) return;
    q.push({x, y, t});
    //inq[x][y] = 1;
}
void q_action(int x, int y, int t) {
    if(!in_map(x, y)) return;
    if(str[x][y] == 'B' || str[x][y] == 'R') {
        addq(x, y+1, t+1);
    }
    if(str[x][y] == 'B' || str[x][y] == 'D') {
        addq(x+1, y, t+1);
    }
    if(check_rice(x, y, 'D')) {
        addprev(x+1, y, t+1, 'D');
    }
    if(check_rice(x-1, y, 'D')) {
        addprev(x-1, y, t+1, 'D');
    }
    addprev(x, y-1, t+1, 'R');
}

void show_() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n >> m;
    str.resize(n);
    arr.resize(n);
    inq.resize(n);
    for(auto& num : str) {
        num.resize(m);
    }
    for(auto& num : arr) {
        num.resize(m);
        for(auto& num2 : num) {
            num2 = 0;
        }
    }
    for(auto& num : inq) {
        num.resize(m);
        for(auto& num2 : num) {
            num2 = 0;
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> str[i][j];
        }
    }

    int mx = -1, my = -1, mval = MAX_INT, curr_x, curr_y, curr_val;
    arr[0][0] = 1;
    //return 0;
    q_action(0, 0, 1);
    while(!q.empty()) {
        curr_x = q.front().x;
        curr_y = q.front().y;
        curr_val = q.front().t;
        q.pop();
        //cout << curr_x << " " << curr_y << " " << curr_val << endl;
        //show_();
        if(arr[curr_x][curr_y] != 0 && arr[curr_x][curr_y] >= curr_val) {
            if(mval > arr[curr_x][curr_y]) {
                mval = arr[curr_x][curr_y];
                mx = curr_x + 1;
                my = curr_y + 1;
            }
            //cout << arr[curr_x][curr_y] << endl;
            //cout << curr_x + 1 << " " << curr_y + 1 << endl;
            //return 0;
        }
        else if(arr[curr_x][curr_y] == 0) {
            arr[curr_x][curr_y] = curr_val;
        }
        q_action(curr_x, curr_y, curr_val);
    }

    cout << mval << endl;
    cout << mx << " " << my << endl;

    return 0;
}