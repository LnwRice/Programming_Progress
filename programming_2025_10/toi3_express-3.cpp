/*/*
70 คะแนน
ลองเพิ่ม prev มาเก็บ ถ้า op อีกรอบแล้วคำตอบยังเท่าเดิมก็ตอบ null
เพราะสงสัยว่า
a
1 1 0
ควรเป็น null หรือ a
แต่ตอนนี้
a
1 0
ก็ตอบ null
/**/

#include <iostream>
#include <string>
using namespace std;

int range[124], cmd[124], len, done;
string op = "+*^()";
string str, p;
char M_op;

char find_M_op(string p, int len) {
    int i, j;
    int c = 0, m = 999;

    /*/*/
    for(i = 0; i < len; i++) {
        if(p[i] == '(') {
            c++;
        }
    }

    if(c == 1 && p[0] == '(' && p[len-1] == ')') {
        return '(';
    }
    /**/

    c = 0;
    for(i = 0; i < len; i++) {
        if(p[i] == '(') c++;
        if(p[i] == ')') c--;
        if(c > 0) continue;

        for(j = 2; j >= 0; j--) {
            if(p[i] == op[j]) {
                if(m > j) m = j;
            }
        }
    }

    //cout << m;
    return op[m];
}

void find_range(string p, int len, char op) {
    int i, j;
    if(op == '(') return;

    range[0] = -1;
    int r = 1;

    int c = 0;
    for(i = 0; i < len; i++) {
        if(p[i] == '(') c++;
        if(p[i] == ')') c--;
        if(c > 0) continue;

        if(p[i] == op) {
            range[r] = i;
            r++;
        }
    }
    range[r] = len;
}

void show_range() {
    int i, j;
    for(i = 0; range[i] != 0; i++) {
        cout << range[i] << " ";
    }
    cout << "\n";
}

void run(string p, int index, string prev) {
    if(cmd[index] == 0) cout << p << "\n";
    if(cmd[index] == 0 || done) return;
    len = p.length();

    if(len == 1 && cmd[index] != 1) {
        cout << "null\n";
        done = 1;
        return;
    }

    M_op = find_M_op(p, len);
    //cout << M_op << "\n";

    if(M_op == '(') {
        if(cmd[index] != 1) {
            cout << "null\n";
            done = 1;
            return;
        }
        p = p.erase(len - 1, 1);
        p = p.erase(0, 1);

        //cout << p << "\n";

        if(p == prev) {
            cout << "null\n";
            done = 1;
            return;
        }

        run(p, index + 1, p);
        return;
    }

    find_range(p, len, M_op);
    //show_range();

    int range_len;
    for(range_len = 0; range[range_len] != 0; range_len++);
    //cout << range_len << "\n";

    if(cmd[index] >= range_len) {
        cout << "null\n";
        done = 1;
        return;
    }

    //return;

    if(p.length() > range[cmd[index]]) p = p.erase(range[cmd[index]]);
    p = p.erase(0, range[cmd[index] - 1] + 1);

    //cout << p << "\n";

    if(p == prev) {
        cout << "null\n";
        done = 1;
        return;
    }

    run(p, index + 1, p);
}

void print(int cmd_len) {
    int i;
    for(i = cmd_len - 1; i >= 0; i--) {
        printf("op(%d,", cmd[i]);
    }
    if(cmd_len == 0) cout << "o";
    cout << "p";
    for(i = 0; i < cmd_len; i++) cout << ")";
    cout << "=";
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, cmd_len;

    cin >> str;
    
    /*/*
    for(i = 0; ; i++) {
        cin >> cmd[i];
        if(cmd[i] == 0) break;
    }
    /**/

    cin >> n;
    for(i = 0; i < n; i++) {
        //cout << i << " " << n << "\n";
        for(j = 0; ; j++) {
            cin >> cmd[j];
            //cout << cmd[j];
            if(cmd[j] == 0) break;
        }
        cmd_len = j;
        print(cmd_len);
        done = 0;
        p = str;
        run(p, 0, p);
    }
    

    return 0;
}

/*/*
a^b*c+(d*c)^f*z+b
8
3 0
3 1 0
2 0
2 1 0
2 1 1 0
2 1 1 1 0
2 1 1 2 0
2 2 0

a^b*c+(d*c)^f*z+b
1
1 1 1 0

(a)
3
1 1 0
1 0
2 0

(a+b)*(c+d)
6
0
1 0
2 0
1 1 0
1 1 1 0
1 1 1 1 0
/**/