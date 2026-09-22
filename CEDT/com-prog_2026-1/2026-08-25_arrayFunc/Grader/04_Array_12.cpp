#include <iostream>
#include <string>
using namespace std;

string str[10][2] = {{"Robert", "Dick"}, {"William", "Bill"}, {"James", "Jim"}, {"John", "Jack"}, {"Margaret", "Peggy"}, {"Edward", "Ed"}, {"Sarah", "Sally"}, {"Andrew", "Andy"}, {"Anthony", "Tony"}, {"Deborah", "Debbie"}};

int main() {

    int n;

    cin >> n;

    string name;

    for(int i = 0; i < n; i++) {
        cin.ignore();
        cin >> name;
        int c = 1;
        for(int j = 0; j < 10; j++) {
            if(name == str[j][0]) {
                cout << str[j][1] << "\n";
                c = 0;
                break;
            }
            if(name == str[j][1]) {
                cout << str[j][0] << "\n";
                c = 0;
                break;
            }
        }
        if(c) cout << "Not found\n";
    }

    return 0;
}

//13:20:00 - 13:27:40