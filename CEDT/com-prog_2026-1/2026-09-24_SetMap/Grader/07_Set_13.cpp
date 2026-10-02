#include <iostream>
#include <string>
#include <map>
using namespace std;

map<string, int> arr;

int main() {

    string str;
    while(cin >> str) {
        if(str == "-1") break;
        if(arr[str] != -1) arr[str] = 1;
        cin >> str;
        arr[str] = -1;
    }

    int c = 1;
    for(auto r : arr) {
        if(r.second == 1) {
            cout << r.first << " ";
            c = 0;
        }
    }

    if(c) cout << "None";
    
    return 0;
}
//18:12:30 - 18:15:27