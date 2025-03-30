#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>
#include <string>
using namespace std;

#define INT long long

string str;
vector<INT> oil, cost, tmp;
INT num;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    INT c;

    getline(cin, str);
    str = str.substr(5, -1);

    stringstream ss(str);

    while(ss >> num) {
        oil.push_back(num);
    }

    getline(cin, str);
    str = str.substr(6, -1);

    stringstream ss2(str);

    while(ss2 >> num) {
        cost.push_back(num);
    }

    /*/*
    for(auto num : oil) cout << num << " ";
    cout << endl;
    for(auto num : cost) cout << num << " ";
    cout << endl;
    /**/

    int len = cost.size();
    for(i = 0; i < len; i++) {
        c = 0;
        for(j = i, k = 0; k < len; j++, k++) {
            if(j == len) j = 0;
            c += oil[j];
            c -= cost[j];
            if(c < 0) {
                break;
            }
            //cout << c << " ";
        }
        //cout << endl;
        if(c >= 0) {
            cout << i;
            //tmp.push_back(i);
            return 0;
        }
    } 
    /*/*
    if(!tmp.empty()) {
        cout << tmp[tmp.size() - 1];
        return 0;
    }
    /**/
    cout << "-1";

    return 0;
}