#include <iostream>
#include <string>
using namespace std;

string str;

int num[3], tmp[44], n, loop, len, c, start[44];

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
    for(i = 0; i < n && c > 0; i++) {
        tmp[i]++;
        c--;
    }
}

int done;

void print_check(int index) {
    if(tmp[index] < 0 || tmp[index] >= len) return;
    cout << str[tmp[index]];
    tmp[index]++;
    c++;

    if(c >= len) {
        done = 1;
    }
}

void up() {
    int i;
    for(i = n-1; i >= 0; i--) {
        print_check(i);
        if(done) return;
    }
    for(i = 0; i < n - 2; i++) {
        print_check(0);
        if(done) return;
    }
}
void down() {
    int i;
    for(i = 0; i < n; i++) {
        print_check(i);
        if(done) return;
    }
    for(i = 0; i < n - 2; i++) {
        print_check(n-1);
        if(done) return;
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
    len = str.length();

    loop = (4 * n) - 4;

    if(loop > 0) num[0] = (len / loop) * n;
    if(loop > 0) num[1] = (len / loop) * 2;

    if(loop > 0) c = len % loop;
    else c = len;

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
    
    c = 0;
    while(!done) {
        up();
        if(done) break;
        down();
    }

    return 0;
}

/*/*

3
RNIONVMGDE

3
ODMGROONGRNI

3
ODMGRIOONGRNI

3
ODMGRIOONCGRNI

3
ODMGRIOONCGRNIE

3
ODMGRIOONCGRNIES

/**/