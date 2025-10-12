#include <iostream>
using namespace std;

char cmd;

int q[400001], len = 0;

void push_(int val) {
    q[len + 1] = val;
    len++;
    int i;
    for(i = len; i > 1; i /= 2) {
        if(q[i] > q[i/2]) {
            swap(q[i], q[i/2]);
        }
        else {
            break;
        }
    }
}

void pop_() {
    if(len == 0) {
        cout << "-1\n";
        return;
    }
    cout << q[1] << "\n";
    q[1] = 0;
    swap(q[1], q[len]);
    len--;
    int i, left, right;
    for(i = 1; i <= len; ) {
        left = i*2;
        right = i*2 + 1;
        if(q[i] >= q[left] && q[i] >= q[right]) break;
        if(q[left] > q[right]) {
            swap(q[i], q[left]);
            i = left;
        }
        else {
            swap(q[i], q[right]);
            i = right;
        }
    }
}

void show_() {
    cout << "\n";
    for(int i = 1; i < 16; i++) {
        cout << q[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, d;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin.ignore();
        cin >> cmd;
        if(cmd == 'P') {
            cin >> d;
            push_(d);
        }
        else {
            pop_();
        }
    }



    return 0;
}