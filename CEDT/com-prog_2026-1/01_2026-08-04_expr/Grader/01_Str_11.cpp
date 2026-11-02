#include <iostream>
using namespace std;

int num[13];
int tmp[4] = {1, 4, 5, 2};

char c;

int main() {

    for(int i = 0; i < 12; i++) {
        cin >> c;
        num[i] = c - '0';
    }

    int i, j, sum = 0;
    for(i = 13, j = 0; i > 0 && j < 12; i--, j++) {
        sum += i * num[j];
    }

    int n = (11 - (sum) % 11) % 10;

    int start = 0;
    for(i = 0; i < 4; i++) {
        int l = tmp[i];
        for(j = start; j < start + l; j++) {
            cout << num[j];
        }
        cout << '-';
        start += l;
    }

    cout << n;

    return 0;
}