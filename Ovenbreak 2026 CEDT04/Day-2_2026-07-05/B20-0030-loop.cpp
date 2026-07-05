#include <iostream>
using namespace std;

struct RICE {
    char in_s;
    char in_e;
    int s;
    int e;
};
struct RICE arr[4];

char readChar() {
    char c;
    cin >> c;
    while(c < 'a' || c > 'z') {
        cin >> c;
    }
    return c;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    for(int i = 0; i < 2; i++) {
        arr[i].in_s = readChar();
        arr[i].in_e = readChar();
        //cout << arr[i].in_s << " " << arr[i].in_e;
        arr[i].s = arr[i].in_s - 'a';
        arr[i].e = arr[i].in_e - 'a';
    }

    int len = 2;
    for(int i = 0; i < 2; i++) {
        if(arr[i].e < arr[i].s) {
            arr[len].s = 0;
            arr[len].e = arr[i].e;
            arr[i].e += 26;
            len++;
        }
    }

    //cout << len;

    /*/*
    for(int i = 0; i < len; i++) {
        cout << arr[i].s << " " << arr[i].e << "\n";
    }
    /**/

    for(int i = 0; i < len; i++) {
        for(int j = i + 1; j < len; j++) {
            if((arr[i].s <= arr[j].s && arr[i].e >= arr[j].s) || 
            (arr[i].s >= arr[j].e && arr[i].e <= arr[j].e) ||
            (arr[i].s >= arr[j].s && arr[i].e <= arr[j].s) || 
            (arr[i].s <= arr[j].e && arr[i].e >= arr[j].e)) {
                cout << "bad";
                return 0;
            }
        }
    }

    cout << "good";

    return 0;
}