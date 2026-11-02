#include <iostream>
#include <vector>
using namespace std;

vector<string> split(string line, char delimiter) {
    vector<string> ans;
    string tmp;

    //tmp += line[0];
    int len = line.length();
    for(int i = 0; i < len; i++) {
        if(line[i] == delimiter) {
            if(tmp == "") continue;
            ans.push_back(tmp);
            tmp = "";
            continue;
        }
        tmp += line[i];
    }
    if(tmp != "") ans.push_back(tmp);

    return ans;
}

int main() {
    string line;
    getline(cin, line);
    string delim;
    getline(cin, delim);
    for (string e : split(line, delim[0])) {
        cout << '(' << e << ')';
    }
}