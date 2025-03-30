#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
using namespace std;

#define MAX_INT 2000000024
#define MAX 1000000

int n, m = MAX_INT, bigger = 0;
map<tuple<int, int, int>, int> rice;
char path[200];

void run(int x, int speed, int move) {
    if(rice[{x, speed, move}] == 1) return;
    rice[{x, speed, move}] = 1;
    
    if(move > m) return;
    
    if(x + speed >= n) bigger = 1;

    //if(n > 0 && (x < 0 || x > (int) (4*n)/3)) return;
    if(x < 0 || x > (int) (4*n)/3) return;
    //if(x > MAX || x < -MAX) return;
    if(x == n) {
        if(m > move) m = move;
        return;
    }
    //cout << x << " " << speed << " " << move << " " << m << endl;
    //getchar();
    if((x < n && speed > 0) || (x > n && speed < 0)) {
        //path[move] = 'A';
        run(x + speed, speed*2, move + 1);
        /*/*
        if(x == 224) {
            path[move + 1] = 0;
            //cout << x << " " << speed << " " << move << " " << m << " " << path << endl;
            //getchar();
        }
        /**/
        //path[move] = 'R';
        if(bigger && x > n / 2) run(x, -speed/abs(speed), move + 1);
    }
    else {
        //path[move] = 'R';
        if(bigger && x > n / 2) run(x, -speed/abs(speed), move + 1);
        //path[move] = 'A';
        run(x + speed, speed*2, move + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n;

    run(0, 1, 0);

    cout << m;

    return 0;
}
/*/*
test case 16 : 221, O : 18
13 : 224 + 1, 15 : 223, 16 : 221
/**/