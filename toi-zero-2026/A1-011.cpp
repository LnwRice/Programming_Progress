#include <iostream>
#include <string>
using namespace std;

string str;

int arr[32];

int main() {

    cin >> str;

    int i, j, len = str.length();

    if(len != 5) while(1);

    for(i = 0; i < 5; i++) {
        arr[str[i] - 'A']++;
        if(str[i] < 'A' && str[i] > 'Z') while(1);
    }

    for(i = 0; i < 26; i++) {
        if(arr[i] == 0) continue;
        cout << arr[i] << char(i + 'A');
    }

    return 0;
}