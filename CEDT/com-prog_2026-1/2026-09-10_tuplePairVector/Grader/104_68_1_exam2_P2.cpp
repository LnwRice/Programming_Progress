#include <iostream>
using namespace std;

int arr[12][12], n;

void next_a(int& x, int& y) {
    if(x % 2 == 0) y++;
    else y--;

    if(y < 0) {
        y = 0;
        x++;
    }
    if(y >= n) {
        y = n - 1;
        x++;
    }
}

void next_b(int& x, int& y) {
    int value = arr[x][y];
    x = ((x + value) % n + n) % n;
    if(value % 2 == 0) y = ((y + value + 1) % n + n) % n;
    else y = ((y - value - 1) % n + n) % n;
}

int main() {

    int cmd, count_cmd2 = 0, i, j, k;

    cin >> n;
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    cin >> cmd;

    int ax = 0, ay = 0, bx = 0, by = 0, suma = 0, sumb = 0;
    for(i = 0; i < n*n; i++) {
        int val_a = arr[ax][ay], val_b = arr[bx][by];

        if(i % 2 == 0) {
            suma -= val_a;
        }
        else {
            suma += val_a;
        }

        if(ax == bx && ay == by) {
            count_cmd2++;
        }
        else {
            if(val_b % 2 == 0) {
                sumb += val_b;
            }
            else sumb -= val_b;
        }
        
        //cout << i << ": " << ax << " " << ay << " " << suma << " | " << bx << " " << by << " " << sumb  << ", " << count_cmd2 << "\n";

        next_a(ax, ay);
        next_b(bx, by);
    }

    if(cmd == 2) {
        cout << count_cmd2;
    }
    else {
        if(suma > sumb) {
            cout << "A ";
        }
        else if(suma < sumb) {
            cout << "B ";
        }
        else cout << "EQUAL ";

        cout << suma << " " << sumb;
    }

    return 0;
}
/*/*
3
1 4 7
2 5 8
3 6 9
2

1


3
2 5 1
6 3 8
4 7 9
1

B 7 10


3
1 100 1
1 9 100
1 1 1 
1

A 189 -15


4
2 2 2 2
1 1 1 2
1 1 1 1
1 1 1 1 1

EQUAL -1 -1
/**/