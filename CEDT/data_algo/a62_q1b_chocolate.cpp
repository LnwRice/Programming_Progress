#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MOD 1000003

vector<long long> tmp;
vector<int> s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin.tie(0);

    int i, j, k, n, m;

    cin >> n >> m;
    tmp.resize(n + 1);
    s.resize(m);

    for(i = 0; i < m; i++) {
        cin >> s[i];
    }
    sort(s.begin(), s.end());

    tmp[0] = 1;
    for(i = 0; i <= n; i++) {
        for(j = 0; j < m; j++) {
            if(i + s[j] > n) break;
            tmp[i + s[j]] += tmp[i];
            tmp[i + s[j]] %= MOD;
        }
    }

    cout << tmp[n];

    return 0;
}
// ถ้าให้ตัวแรกเป็น s[i] แปลว่าตัวถัดๆไป คำตอบดีสุด จะเหลือ f(n - s[i])