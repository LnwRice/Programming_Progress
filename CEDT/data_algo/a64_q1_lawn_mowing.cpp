#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<long long> sum;
int n, k;

int rice_search(int s, int val) {
    // หาช่องไกลสุดที่ sum[x] - sum[start] <= val (ไกลสุดที่ยังไม่เกินงบ)
    long long sum_prev = s > 0 ? sum[s - 1] : 0;
    int start = s, mid, end = n;
    int best_ans = s - 1;

    // cout << sum_prev << '\n';

    while(1) {
        if(start >= end) break;
        mid = (start + end) / 2;

        // cout << (sum[mid] - sum_prev) << " ";
        if((sum[mid] - sum_prev) + (mid - s + 1)*k <= val) {
            if(best_ans < mid) best_ans = mid;
            start = mid + 1;
        }
        else {
            end = mid;
        }
    }

    return best_ans - (s - 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, m;

    cin >> n >> m >> k;

    sum.resize(n);
    cin >> sum[0];
    for(i = 1; i < n; i++) {
        cin >> sum[i];
        sum[i] += sum[i-1];
    }

    /*/*
    for(i = 0; i < n; i++) {
        cout << sum[i] << " ";
    }
    cout << "\n";
    /**/

    int s, v;
    for(i = 0; i < m; i++) {
        cin >> s >> v;

        int diff = rice_search(s, v);
        // cout << diff << "\n";

        // int del_s = s > 0 ? s - 1 : 0;
        if(diff == 0) {
            cout << "0\n";
            continue;
        }

        // cout << max(diff + (s - 1) < n ? diff + (s - 1) : n - 1, 0) << " " << ((s > 0) ? sum[s - 1] : 0) << "\n";
        cout << sum[max(diff + (s - 1) < n ? diff + (s - 1) : n - 1, 0)] - (s > 0 ? sum[s - 1] : 0) << '\n';
    }

    return 0;
}
// binary search
// รอบหน้าควรเพิ่มช่อง 0, n + 1 จะได้จัดการง่ายๆ ไม่ต้องกลัวเกินขอบเขต