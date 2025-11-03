#include <iostream>
#include <string>
using namespace std;

int dice[12];

void reset_dice() {
    for(int i = 1; i <= 6; i++) dice[i] = i;
    swap(dice[4], dice[5]);
}

void run(char cmd) {
    if(cmd == 'F') {
        swap(dice[1], dice[2]);
        swap(dice[1], dice[4]);
        swap(dice[4], dice[6]);
    }
    else if(cmd == 'B') {
        swap(dice[1], dice[2]);
        swap(dice[2], dice[6]);
        swap(dice[4], dice[6]);
    }
    else if(cmd == 'L') {
        swap(dice[1], dice[3]);
        swap(dice[1], dice[5]);
        swap(dice[5], dice[6]);
    }
    else if(cmd == 'R') {
        swap(dice[1], dice[3]);
        swap(dice[3], dice[6]);
        swap(dice[5], dice[6]);
    }
    else if(cmd == 'C') {
        swap(dice[2], dice[3]);
        swap(dice[2], dice[4]);
        swap(dice[2], dice[5]);
    }
    else if(cmd == 'D') {
        swap(dice[2], dice[3]);
        swap(dice[3], dice[4]);
        swap(dice[4], dice[5]);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, len, n;
    string str;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> str;
        len = str.length();

        reset_dice();
        for(j = 0; j < len; j++) {
            run(str[j]);
        }

        cout << dice[2] << " ";
    }
    

    //for(i = 1; i <= 6; i++) cout << dice[i] << " ";

    return 0;
}