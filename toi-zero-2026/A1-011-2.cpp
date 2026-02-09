#include <iostream>
#include <string>
using namespace std;

string str;

int arr[32];

int main() {

    cin >> str;

    int i, j, len = str.length(), c = 1;

    for(i = 1; i <= len; i++) {
        if(i == len || str[i] != str[i-1]) {
            cout << c << str[i-1];
            c = 1;
            continue;
        }
        else {
            c++;
        }
    }
    
    return 0;
}