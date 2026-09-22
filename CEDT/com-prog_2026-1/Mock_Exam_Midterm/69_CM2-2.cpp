#include <iostream>
#include <string>
using namespace std;

string a, b;
int base_a, base_b;
char cmd;

int is_num(char ch) {
    if(ch >= '0' && ch <= '9') return 1;
    return 0;
}

int hex_to_dec(char ch) {
    int x = 0;
    if(is_num(ch)) x += (ch - '0');
    else x += (ch - 'A' + 10);
    return x;
}

int to_dec(string n, int base) {
    int i, x = 0, len = n.length(), p = 1;
    for(i = len - 1; i >= 0; i--) {
        x += hex_to_dec(n[i]) * p; 
        /*/*
        if(is_num(n[i])) x += (n[i] - '0') * p;
        else x += (n[i] - 'A' + 10) * p;
        /**/
        p *= base;
    }
    return x;
}

int find_and(string n) {
    int len = n.length();
    //if(len != 3) return -1;
    
    int i;
    for(i = 0; i < len; i++) {
        if(n[i] == '&') {
            return i;
        }
    }
    return -1;
}

int find_final_val(string n, int base, int index) {
    string tmp = n;
    if(index >= 0) tmp[index] = '0';
    int x = to_dec(tmp, base);
    if(index != -1 && index != n.length() - 1) {
        x *= hex_to_dec(n[index + 1]);
    }
    return x;
}   

void run() {
    int vala = find_final_val(a, base_a, find_and(a));
    int valb = find_final_val(b, base_b, find_and(b));

    //cout << vala << " " << valb << "\n";
    
    if(cmd == '+') cout << vala + valb;
    else if(cmd == '-') cout << vala - valb;
    else if(cmd == '*') cout << vala * valb;
    else if(cmd == '/') cout << vala / valb;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> base_a;
    cin >> b >> base_b;
    cin >> cmd;

    run();

    return 0;
}
//21:04:30