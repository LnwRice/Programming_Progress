#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

int n, m, tmp[24], sum;
vector<int> ans;

void run(int index) {
    if(sum >= n) {
        int max_odd = 0, max_even = 0;
        for(int i = 0; i < index; i += 2) {
            max_even = max(max_even, tmp[i]);
        }
        for(int i = 1; i < index; i += 2) {
            max_odd = max(max_odd, tmp[i]);
        }
        if(max_even >= m) {
            //cout << max_even << ": ";
            /*/*
            for(int i = 0; i < index; i++) {
                for(int j = 0; j < tmp[i]; j++) {
                    cout << (i + 1) % 2;
                }
            }
            cout << "\n";
            /**/

            int x = 0, p = 1;
            for(int i = index - 1; i >= 0; i--) {
                for(int j = 0; j < tmp[i]; j++) {
                    x += ((i + 1) % 2) * p;
                    p *= 2;
                }
            }
            ans.push_back(x);
            //cout << x << " ";
        }
        if(max_odd >= m) {
            //cout << max_odd << ": ";
            /*/*
            for(int i = 0; i < index; i++) {
                for(int j = 0; j < tmp[i]; j++) {
                    cout << i % 2;
                }
            }
            cout << "\n";
            /**/

            int x = 0, p = 1;
            for(int i = index - 1; i >= 0; i--) {
                for(int j = 0; j < tmp[i]; j++) {
                    x += (i % 2) * p;
                    p *= 2;
                }
            }
            ans.push_back(x);
            //cout << x << " ";
        }
        return;
    }

    for(int i = 1; i <= n - sum; i++) {
        tmp[index] = i;
        sum += i;
        run(index + 1);
        sum -= i;
        tmp[index] = -1;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    run(0);

    sort(ans.begin(), ans.end());
    // ไม่รู้วิธีที่เขียนมีโอกาสทำให้เกิดคำตอบซ้ำไหม แต่สมมติว่าไม่มี

    int len = ans.size();
    for(int i = 0; i < len; i++) {
        //cout << ans[i] << " ";
        // โอ๊ะ แปลงเป็นฐานสิบ งี้ก็ต้องแปลงกลับฐานสองน่ะสิ... จริงๆอาจจะใช้ string ได้นะ มันก็ sort ได้เหมือนกัน แต่ไหนๆก็เขียนมาแล้ว...
        string out = "";
        for(int j = ans[i]; j > 0; j /= 2) {
            out += (j % 2) + '0';
        }
        int l = out.length();
        for(int j = l; j < n; j++) {
            cout << '0';
        }

        for(int j = l - 1; j >= 0; j--) cout << out[j];
        cout << "\n";
    }

    return 0;
}