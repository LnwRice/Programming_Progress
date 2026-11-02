#include <iostream>
using namespace std;

int arr[120], tmp[120];
char cmd;

int getc() {
    int i, x;
    char c;
    c = getchar();
    //cout << "(1)" << c;
    while((c < 'A' || c > 'Z') && (c < '0' || c > '9')) {
        c = getchar();
        //cout << "(2)" << c;
    }

    x = c;
    if(c >= '0' && c <= '9') x -= '0';
    while(c != ' ' && x == 1) {
        c = getchar();
        if(c < '0' || c > '9') break;
        //cout << "(3)" << c;
        x *= 10;
        x += c - '0';
    }

    //cout << "x = " << x;

    return x;
}

char get_cmd() {
    int i;
    char c;
    c = getchar();
    //cout << c;
    while(c != 'C' && c != 'S' && c != 'X' && c != EOF) {
        c = getchar();
        //cout << c;
    }

    if(c == 'C' || c == 'S') return c;
    else return 'X';
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    std::cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        arr[i] = getc();
        //std::cout << arr[i] << " ";
    }

    cmd = 0;
    while(cmd != 'X') {
        cmd = get_cmd();
        if(cmd == 'C') {
            for(i = 0, j = n / 2; i < n / 2; i++, j++) {
                tmp[j] = arr[i];
                tmp[i] = arr[j];
            }
            for(i = 0; i < n; i++) {
                arr[i] = tmp[i];
            }
        }
        else if(cmd == 'S') {
            for(i = 0; i < n / 2; i++) {
                tmp[i*2] = arr[i];
                //tmp[i*2 + 1] = arr[i + (n/2)];
            }
            for(i = n / 2, j = 1; i < n; i++, j += 2) {
                tmp[j] = arr[i];
            }

            for(i = 0; i < n; i++) {
                arr[i] = tmp[i];
            }
        }
        else {
            break;
        }
    }

    for(i = 0; i < n; i++) {
        if(arr[i] < 'A') {
            std::cout << arr[i] << " ";
        }
        else std::cout << char(arr[i]) << " ";
    }

    return 0;
}