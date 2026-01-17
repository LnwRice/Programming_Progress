#include <iostream>
#include <string>
#include <vector>
using namespace std;

string str, curr;

struct st {
    //int state;
    int in;
    //string out;
    int next_state;
};

struct st arr[7][13];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    arr[1][0].in = 0;
    arr[1][0].next_state = 1;
    arr[1][11].in = 1;
    arr[1][11].next_state = 2;

    arr[2][10].in = 0;
    arr[2][10].next_state = 3;
    arr[2][1].in = 1;
    arr[2][1].next_state = 4;

    arr[3][11].in = 0;
    arr[3][11].next_state = 1;
    arr[3][0].in = 1;
    arr[3][0].next_state = 2;

    arr[4][1].in = 0;
    arr[4][1].next_state = 3;
    arr[4][10].in = 1;
    arr[4][10].next_state = 4;

    int i, j, k, n, s = 1, c;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> str;
        curr = "";
        if(str.length() != 16) break;   
        for(j = 0; j < 8; j++) {
            c = (str[j*2] - '0')*10 + (str[j*2 + 1] - '0');
            curr += arr[s][c].in;
            s = arr[s][c].next_state;
        }

        int p = 1, sum = 0;
        for(j = 7; j >= 3; j--) {
            if(curr[j]) sum += p;
            p *= 2;
        }

        cout << char(sum - 1 + 'A');
    }

    return 0;
}