#include <iostream>
#include <string>
using namespace std;

string str;

int num[3], tmp[24], n, loop, c, start[24];

void up_count() {
    if(c <= 0) return;
    int i, j;
    for(i = n-1; i >= 0 && c > 0; i--) {
        tmp[i]++;
        c--;
    }
}
void right_count(int pos) {
    if(c <= 0) return;
    tmp[pos] += min(c, n - 2);
    c -= n - 2;
}
void down_count() {
    if(c <= 0) return;
    int i, j;
    for(i = 0; i < n && c > 0; i--) {
        tmp[i]++;
        c--;
    }
}

int done;

void up() {
    int i;
    for(i = n-1; i >= 0; i--) {
        cout << str[tmp[i]];
        tmp[i]++;

        if(tmp[i] > start[i + 1]) {
            done = 1;
            return;
        }
    }
    for(i = 0; i < n - 2; i++) {
        cout << str[tmp[0]];
        tmp[0]++;
        
        if(tmp[0] > start[1]) {
            done = 1;
            return;
        }
    }
}
void down() {
    int i;
    for(i = 0; i < n; i++) {
        cout << str[tmp[i]];
        tmp[i]++;

        if(tmp[i] > start[i + 1]) {
            done = 1;
            return;
        }
    }
    for(i = 0; i < n - 2; i++) {
        cout << str[tmp[n - 1]];
        tmp[n - 1]++;
        
        if(tmp[n - 1] > start[n]) {
            done = 1;
            return;
        }
    }
}

void show_tmp() {
    int i, j;
    for(i = 0; i < n; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> str;
    int len = str.length();

    loop = (4 * n) - 4;

    num[0] = (len / loop) * n;
    num[1] = (len / loop) * 2;

    c = len % loop;

    tmp[0] = num[0];
    tmp[n-1] = num[0];
    for(i = 1; i < n-1; i++) {
        tmp[i] = num[1];
    }

    up_count();
    right_count(0);
    down_count();
    right_count(n-1);

    //show_tmp();

    for(i = 1; i <= n; i++) {
        start[i] = start[i-1] + tmp[i-1];
    }
    for(i = 0; i <= n; i++) {
        tmp[i] = start[i];
    }
    
    while(!done) {
        up();
        if(done) break;
        down();
    }

    return 0;
}

/*/*

4
EISTCEINDCHITLIERHRRBESTISWO
RICEISTHEBESTRICEINTHISWORLD

/**/