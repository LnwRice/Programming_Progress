#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string a, b;
vector<vector<int>> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> a >> b;

    if(a.length() > b.length()) {
        string c = a;
        a = b;
        b = c;
    }

    int len_a = a.length(), len_b = b.length();

    tmp.resize(len_a + 1, vector<int> (len_b + 1));
    for(i = 1; i <= len_a; i++) {
        for(j = 1; j <= len_b; j++) {
            int from_left = tmp[i][j-1], from_top = tmp[i-1][j], from_top_left = tmp[i-1][j-1];
            // int from_left = tmp[j-1], from_top = tmp[j];
            if(a[i - 1] == b[j - 1]) {
                from_top_left += 1;
            }
            tmp[i][j] = max(from_left, max(from_top, from_top_left));
        }
    }

    cout << tmp[len_a][len_b];

    return 0;
}
/*/*
aaabbbcccddd
abbccccc
/**/