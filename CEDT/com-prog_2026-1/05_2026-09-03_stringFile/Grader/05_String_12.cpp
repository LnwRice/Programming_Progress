#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string sum, inp;

string inv(string str, int op) {
    int len = str.length();
    string r = "";
    for(int i = len - 1, j = 0; i >= 0; i--, j++) {
        r += str[i];
        if(op == -1) r[j] -= '0';
        if(op == 1) r[j] += '0';
    }
    /*/*
    for(auto c : r) {
        cout << int(c) << " ";
    }
    cout << "\n";
    /**/
    return r;
}

void show_inv_sum() {
    for(int i = sum.length() - 1; i >= 0; i--) {
        cout << char(sum[i] + '0');
    }
    cout << "\n";
}

void show_int_inv_sum() {
    for(int i = sum.length() - 1; i >= 0; i--) {
        cout << int(sum[i]) << " ";
    }
    cout << "\n";
}

int main() {

    getline(cin, sum);
    sum = inv(sum, -1);
    while(getline(cin, inp)) {
        int len_sum = sum.size(), len_inp = inp.size();

        if(inp == "END") break;
        int c = 0;
        for(int i = 0; i < len_inp; i++) {
            // cout << int(inp[i]) << " ";
            if(inp[i] < '0' || inp[i] > '9') {
                c = 1;
                break;
            }
        }
        // cout << len_inp;
        // cout << "\n";
        if(c || len_inp == 0) continue;

        inp = inv(inp, -1);
        len_sum = max(len_sum, len_inp);
        sum.resize(len_sum + 1);
        for(int i = 0; i < len_sum; i++) {
            //int cur_sum = sum[i] - '0', cur_inp = inp[i] - '0';
            //cout << int(sum[i]) << " " << int(inp[i]) << "\n";
            if(i < len_inp) sum[i] = sum[i] + inp[i];
            //show_int_inv_sum();
            sum[i + 1] += sum[i] / 10;
            sum[i] %= 10;
            //cout << int(sum[i]) << " " << sum[i] % 10 << "\n";
            // cout << "*";
            // show_int_inv_sum();
        }

        if(sum[len_sum] < 1) sum.resize(len_sum);

        //show_inv_sum();
    }

    sum = inv(sum, 1);
    cout << sum;

    return 0;
}
//15:46:00

/*/*

111111111111111111111111111111111111111
999999999999999999999999999999999999999
222222222222222222222222222222222222222
888888888888888888888888888888888888888
333333333333333333333333333333333333333
777777777777777777777777777777777777777
444444444444444444444444444444444444444
666666666666666666666666666666666666666
555555555555555555555555555555555555555
END

4999999999999999999999999999999999999995
/**/