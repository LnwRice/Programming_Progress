#include <iostream>
using namespace std;

#define MAX_INT 2000123123

void rice_swap(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {

    int i, x, y, Mx = -MAX_INT, mx = MAX_INT, My = -MAX_INT, my = MAX_INT;

    for(i = 0; ; i++) {
        cin >> x;
        if(x == -998 || x == -999) break;

        cin >> y;
        if(i % 2 == 0) {
            rice_swap(&x, &y);
        }

        if(Mx < x) Mx = x;
        if(mx > x) mx = x;
        if(My < y) My = y;
        if(my > y) my = y;
    }

    if(x == -999) {
        cout << mx << " " << My;
    }
    else if(x == -998) {
        cout << my << " " << Mx;
    }

    return 0;
}
//12:19:00 - 12:25:55