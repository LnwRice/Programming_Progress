#include <iostream>
#include <deque>
using namespace std;

#define f first
#define s second

int arr[20][20], n;
deque<pair<int, int>> q;
pair<int, int> dir[4] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

int in_map(int x, int y) {
    if(x < 0 || x >= n || y < 0 || y >= n) return 0;
    return 1;
}

void add_q(int x, int y) {
    if(!in_map(x, y) || arr[x][y] == 0) return;
    q.push_back({x, y});
    
    int val = arr[x][y];
    arr[x][y] = 0;

    for(int i = 0; i < 4; i++) {
        if(!in_map(x + dir[i].f, y + dir[i].s)) continue;
        if(arr[x + dir[i].f][y + dir[i].s] == val) add_q(x + dir[i].f, y + dir[i].s);
    }
}

void show_() {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c = 0;

    cin >> n;

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(arr[i][j] == 0) continue;
            while(!q.empty()) q.pop_front();
            add_q(i, j);
            if(q.size() == 3) {
                if(q[0].f == q[1].f && q[1].f == q[2].f) continue;
                if(q[0].s == q[1].s && q[1].s == q[2].s) continue;
                c++;
            }    
            //show_();
        }
    }

    cout << c;

    return 0;
}

//60 คะแนน (กระเบื้องต้องเป็นแผ่นแบบที่ไม่เป็นแนวตรง)
/*/*
5
3 3 6 6 0
2 5 5 6 8
2 6 5 8 8
2 1 4 4 4
1 1 7 7 7
/**/