#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <string>
#include <algorithm>
using namespace std;

int n, k;
vector<set<string>> tmp(9);
vector<set<string>> tmp_and_rev(9);
map<string, bool> divoc;
string str;
char c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    tmp[1].insert("01");
    tmp_and_rev[1].insert("01");
    tmp_and_rev[1].insert("10");

    cin >> n >> k;

    for(int index = 2; index <= k; index++) {
        for(auto s1 : tmp_and_rev[index - 1]) {
            for(auto s2 : tmp[index - 1]) {
                tmp[index].insert(s1 + s2);
            }
        }

        for(auto s : tmp[index]) {
            tmp_and_rev[index].insert(s);

            int len = s.size();
            for(int i = 0; i < len / 2; i++) {
                swap(s[i], s[len - i - 1]);
            }
            
            tmp_and_rev[index].insert(s);
        }
    }

    /*/*
    for(auto s : tmp[k]) {
        cout << s << "\n";
    }
    /**/

    int l = 1 << k;
    for(int i = 0; i < n; i++) {
        str = "";

        for(int j = 0; j < l; j++) {
            cin >> c;
            str += c;
        }

        if(tmp[k].find(str) != tmp[k].end()) {
            cout << "yes\n";
        }
        else {
            cout << "no\n";
        }
    }

    return 0;
}