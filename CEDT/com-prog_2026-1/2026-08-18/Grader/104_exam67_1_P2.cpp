#include <iostream>
#include <string>
using namespace std;

int a[2], card[2][4], sum[2];

int x, na, nb;
string str[2];
char c;

int is_num(int x) {
    if(x < '0' || x > '9') return 0;
    return 1;
}

int string_to_int(string tmp) {
    int i, x = 0, len = tmp.length();
    for(i = 0; i < len; i++) {
        if(!is_num(tmp[i])) continue;
        x *= 10;
        x += tmp[i] - '0';
    }
    return x;
}

void run(string s, int id) {
    int i, j, len = s.length();
    string tmp = "";
    //cout << len << "\n";
    for(i = 0, j = 0; i < len; i++) {
        tmp += s[i];
        if(s[i] == ' ' || i == len-1) {
            //cout << tmp << "\n";
            if(is_num(tmp[0])) {
                x = string_to_int(tmp);
                card[id][j++] = x;
                sum[id] += x;
            }
            else if(tmp[0] == 'A') {
                a[id]++;
                card[id][j++] = 1;
                sum[id] += 1;
            }
            else {
                card[id][j++] = 10;
                sum[id] += 10;
            }
            tmp = "";
            continue;
        }
    }
}

int main() {

    cin >> na >> nb;
    
    cin.ignore();
    getline(cin, str[0]);
    getline(cin, str[1]);

    run(str[0], 0);
    run(str[1], 1);

    //cout << sum[0] << " " << sum[1] << "\n";

    for(int i = 0; i < 2; i++) {
        while(a[i] > 0) {
            if(sum[i] + 10 <= 21) {
                sum[i] += 10;
                a[i]--;
            }
            else {
                break;
            }
        }
    }

    if(sum[0] == sum[1] || (sum[0] > 21 && sum[1] > 21)) {
        cout << "Draw\n" << sum[0] << " " << sum[1];
    }
    else if(sum[0] <= 21 && (sum[0] > sum[1] || sum[1] > 21)) {
        cout << "A\n" << sum[0] << " " << sum[1];
    }
    else {
        cout << "B\n" << sum[0] << " " << sum[1];
    }

    return 0;
}
//09:41:20 - 09:46:30
//12:58:00 - 01:24:50 (95 Points)
// มีเคสที่ต้องตอบ B แต่ดันไปเข้า if อื่นก่อน

//01:32:30 (100 Points)