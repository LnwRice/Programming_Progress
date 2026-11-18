#include <iostream>
using namespace std;

int n, m, tmp[24], sum;

void run(int index) {
    if(index >= n) {
        if(sum == m) {
            for(int i = 0; i < n; i++) cout << tmp[i];
            cout << "\n";
        }
        return;
    }

    for(int i = 0; i <= 1; i++) {
        // ถ้า i เป็น 0 แล้วทุกตัวหลังจาก i เป็น 1 หมด แต่ยังได้ไม่เท่า m อยู่ดี แปลว่าวิธีนี้ไม่ได้แล้วแน่ๆ
        if(sum + i + (n - index) < m) continue;
        // ถ้าทุกตัวตั้งแต่ i เป็น 0 หมด แต่ยังได้มากกว่า m
        if(sum > m) continue;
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

    cin >> m >> n;
    
    run(0);

    return 0;
}