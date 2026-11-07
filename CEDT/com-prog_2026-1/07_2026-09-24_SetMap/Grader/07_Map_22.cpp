#include <iostream>
#include <map>
#include <string>
using namespace std;

string str;
double x;
map<string, double> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    
    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> str >> x;
        arr[str] = x;
    }

    int c;
    string c_unit;
    cin >> c >> c_unit;

    cout << c << " " << c_unit;

    string next_unit;
    arr["THB"] = 1.0;
    while(cin >> next_unit) {
        if(next_unit == "break") break;
        
        if(c_unit == next_unit) {
            cout << " -> " << c << " " << next_unit;
            c_unit = next_unit;
            continue;
        }

        if(c_unit == "THB") {
            c = double(c) / arr[next_unit];
        }
        else if(next_unit == "THB") {
            //cout << double(c) << " " << arr[next_unit] << "\n";
            c = double(c) * arr[c_unit];
        }
        else {
            c = double(c) * arr[c_unit] / arr[next_unit];
        }

        c_unit = next_unit;
        cout << " -> " << c << " " << next_unit;
    }

    return 0;
}