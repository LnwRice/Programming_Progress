#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<vector<int>> mat(32, vector<int> (4));
vector<int> ans(4);
int n, k;
string bin;

void to_binary() {
    string tmp = "";
    for(int i = n; i > 0; i /= 2) {
        tmp += (i % 2) + '0';
    }
    // cout << tmp;

    bin.resize(tmp.length());
    int i = tmp.length() - 1;
    for(auto c : tmp) {
        bin[i] = c;
        i--;
    }
    // cout << bin;
}
void to_rev_binary() {
    bin = "";
    for(int i = n; i > 0; i /= 2) {
        bin += (i % 2) + '0';
    }
    // cout << bin;
}

vector<int> matrix_multiple(vector<int> m1, vector<int> m2) {
    int a1 = m1[0], b1 = m1[1], c1 = m1[2], d1 = m1[3];
    int a2 = m2[0], b2 = m2[1], c2 = m2[2], d2 = m2[3];

    /*/*
    a1 b1    a2 | b2
    ---         |
    c1 d1    c2 | d2
    /**/
    vector<int> tmp(4);
    tmp[0] = (a1*a2) + (b1*c2);
    tmp[1] = (a1*b2) + (b1*d2);
    tmp[2] = (c1*a2) + (d1*c2);
    tmp[3] = (c1*b2) + (d1*d2);

    for(int i = 0; i < 4; i++) {
        tmp[i] %= k;
    }

    return tmp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> n >> k;

    for(i = 0; i < 4; i++) {
        // 2^0
        cin >> mat[0][i];
    }

    to_rev_binary();
    int len = bin.length();
    for(i = 1; i < len; i++) {
        mat[i] = matrix_multiple(mat[i-1], mat[i-1]);
    }

    for(i = 0; i < len; i++) {
        if(bin[i] == '1') {
            ans = mat[i];
            i++;
            break;
        }
    }

    for( ; i < len; i++) {
        if(bin[i] == '1') {
            ans = matrix_multiple(ans, mat[i]);
        }
    }

    for(i = 0; i < 4; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
// แปลง n เป็นเลขฐาน 2
// คิด Matrix(A^2) (เอา A คูณ A) แล้วเอา (A^2 * A*2)
// สรุป ต้องมีฟังก์ชันแปลงเลขฐาน, ฟังก์ชันคูณ Matrix

// 10^4 * 10^4 = 10^8 = ร้อยล้าน (ไม่เกิน int)