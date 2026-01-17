#include <iostream>
#include <vector>
#include <string>
using namespace std;

int phone[4][4] = {
    {0, 0, 0, 0}, 
    {0, 1, 2, 3}, 
    {0, 4, 5, 6}, 
    {0, 7, 8, 9}
};
string num[10] = {{}, {}, {"CABC"}, {"FDEF"}, {"IGHI"}, {"LJKL"}, {"OMNO"}, {"SPQRS"}, {"VTUV"}, {"ZWXYZ"}};
int len_num[10] = {0, 0, 3, 3, 3, 3, 3, 4, 3, 4};

int x = 0, y = 0;

string str;

void change_phone_xy(int s) {
    for(int i = 1; i <= 3; i++) {
        for(int j = 1; j <= 3; j++) {
            if(phone[i][j] == s) {
                x = i;
                y = j;
                return;
            }
        }
    }
}

void click(int m) {
    if(x == 1 && y == 1) {
        for(int i = 0; i < m; i++) {
            if(str.empty()) return;
            str.pop_back();
        }
        return;
    }
    int s = phone[x][y];
    char c = num[s][m % len_num[s]];
    str += c;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, s, m, a, b, c;

    cin >> n >> s >> m;

    change_phone_xy(s);
    click(m);

    for(i = 1; i < n; i++) {
        cin >> b >> a >> c;
        x += a;
        y += b;
        x = max(x, 1);
        y = max(y, 1);
        x = min(x, 3);
        y = min(y, 3);

        //cout << x << " " << y << "\n";
        //cout << str << "\n";

        click(c);
    }

    if(str.empty()) {
        cout << "null";
        return 0;
    }

    cout << str;

    return 0;
}