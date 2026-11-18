#include <iostream>
#include <vector>
using namespace std;

int n, m, tmp[24], used[24];
vector<vector<int>> cant_use(24);

void print(int n) {
    for(int i = 0; i < n; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

void run(int index) {
    if(index >= n) {
        print(n);
        return;
    }

    for(int i = 0; i < n; i++) {
        if(used[i]) continue;
        // ถ้าใช้ i ไปแล้ว จะมีตัวที่ใช้ไม่ได้ ซึ่งถ้าตัวนั้นๆยังไม่เคยถูกใช้ มันก็จะใช้ไม่ครบ n เลขที่ไม่ซ้ำ
        int c = 0;
        for(auto r : cant_use[i]) {
            if(!used[r]) {
                c = 1;
                break;
            }
        }
        if(c) {
            //print(index);
            continue;
        }

        tmp[index] = i;
        used[i] = 1;
        run(index + 1);
        tmp[index] = -1;
        used[i] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, a, b;

    cin >> n >> m;
    for(i = 0; i < m; i++) {
        cin >> a >> b;
        cant_use[b].push_back(a);
        // ถ้าใช้ b ไปแล้ว จะใช้ a ไม่ได้
    }
    run(0);

    return 0;
}

// ข้อกำหนด ex. 1 ต้อง อยู่ก่อน 2