#include <iostream>
#include <bitset>
#include <vector>
using namespace std;

// tmp เป็น use หรือ ไม่ use ของแต่ละ student
int n, m, tmp[24], min_ans = 2000124124, sum = 0;
vector<bitset<1000>> student;
bitset<1000> last_ans;

void run(int index) {
    if(index >= m) {
        bitset<1000> bs;
        bs.reset();
        for(int i = 0; i < m; i++) {
            if(tmp[i] == 0) continue;
            bs |= student[i];
            /*/*
            for(int j = 0; j < n; j++) cout << bs[j];
            cout << "\n";
            /**/
        }

        /*/*
        for(int i = 0; i < n; i++) {
            cout << bs[i];
        }
        cout << "\n";
        /**/

        if(bs == last_ans) {
            min_ans = min(min_ans, sum);
        }
        return;
    }

    for(int i = 0; i <= 1; i++) {
        //ถ้ามันมากกว่าคำตอบที่ดีสุดเดิม แปลว่าเราไม่เอาคำตอบนี้แล้ว
        if(sum + i >= min_ans) break;
        tmp[index] = i;
        sum += i;
        run(index + 1);
        tmp[index] = -1;
        sum -= i;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int x, a;

    cin >> n >> m;
    for(int i = 0; i < m; i++) {
        bitset<1000> s;
        cin >> x;
        for(int j = 0; j < x; j++) {
            cin >> a;
            a--;
            s[a] = 1;
        }
        student.push_back(s);
        
        /*/*
        for(int j = 0; j < n; j++) cout << s[j];
        cout << "\n";
        /**/
    }

    for(int i = 0; i < n; i++) {
        last_ans[i] = 1;
    }

    run(0);

    cout << min_ans;

    return 0;
}