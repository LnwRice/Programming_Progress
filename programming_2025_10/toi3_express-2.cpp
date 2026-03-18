#include <iostream>
#include <string>
using namespace std;

string op = "+*^()";
int tmp[5];

string str;
int n;
int cmd[124];

void run(int start, int end, int index) {
    int i, j, k, c = 0, m = 123;

    for(i = start; i < end; i++) {
        if(str[i] == '(') {
            c++;
        }
        if(str[i] == ')') {
            c--;
        }
        for(j = 0; j < 4; i++) {
            
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> str;
    
    cin >> n;

    for(i = 0; i < n; i++) {
        for(j = 0; ; j++) {
            cin >> cmd[j];
            if(cmd[j] == 0) break;
        }
        run(0, n, 0);
    }

    return 0;
}