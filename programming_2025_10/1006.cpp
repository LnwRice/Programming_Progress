#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int dice[12];
string cmd;

void set_dice() {
    for(int j = 1; j <= 6; j++) {
        dice[j] = j;
    }
    swap(dice[4], dice[5]);
}

void F() {
    swap(dice[1], dice[2]);
    swap(dice[1], dice[4]);
    swap(dice[4], dice[6]);
    //5 1 3 6 4 2
}

void B() {
    swap(dice[1], dice[2]);
    swap(dice[2], dice[6]);
    swap(dice[4], dice[6]);
}

void L() {
    swap(dice[1], dice[3]);
    swap(dice[1], dice[5]);
    swap(dice[5], dice[6]);
}

void R() {
    swap(dice[1], dice[3]);
    swap(dice[3], dice[6]);
    swap(dice[5], dice[6]);
}

void C() {
    swap(dice[2], dice[3]);
    swap(dice[2], dice[5]);
    swap(dice[4], dice[5]);
}

void D() {
    swap(dice[2], dice[3]);
    swap(dice[3], dice[4]);
    swap(dice[4], dice[5]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        set_dice();
        cin >> cmd;

        int len = cmd.length();
        for(j = 0; j < len; j++) {
            if(cmd[j] == 'F') F();
            else if(cmd[j] == 'B') B();
            else if(cmd[j] == 'L') L();
            else if(cmd[j] == 'R') R();
            else if(cmd[j] == 'C') C();
            else if(cmd[j] == 'D') D();
        }

        cout << dice[2] << " "; 
    }

    return 0;
}