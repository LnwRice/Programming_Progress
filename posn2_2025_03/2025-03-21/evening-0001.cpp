#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

vector<int> arr;
vector<int> tmp;

bool comp_(int a, int b) {
    if(a > b) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //freopen("0001-2.in", "r", stdin);

    int n, m, t, f, p, sum = 0;
    int i, j, k;

    cin >> n;
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> m >> t >> f >> p;

    for(i = 0; i < n; i++) {
        if(arr[i] < t) {
            tmp.push_back(arr[i]);
        }
    }

    sum += (arr.size() - tmp.size()) * f;

    //cout << sum << endl;
    if(tmp.size() == 0) {
        cout << sum;
        return 0;
    }

    sort(tmp.begin(), tmp.end());

    int len = tmp.size(), mulp = 0, M = 0;
    for(mulp = 0; mulp < t; mulp++) {
        int current_m = m;
        for(i = 0; i < len; i++) {
            if(tmp[i] < mulp) {
                current_m -= mulp - tmp[i];
                if(mulp - tmp[i] < 0) {
                    cout << M;
                    return 0;
                }
            }
            else {
                break;
            }
        }
        if(current_m < 0) break;

        for(i = len-1; i >= 0; i--) {
            if(current_m >= t - tmp[i]) {
                current_m -= t - tmp[i];
            }
            else {
                break;
            }
        }
        if(i < 0) i = 0;
        int c = (len - 1 - i) * f;
        c += p * mulp;
        c += sum;
        //cout << i << " " << "len - 1 - i : " << len - 1 - i << ", p * mulp : " << p * mulp << endl;
        if(M < c) {
            M = c;
        }
    }
    cout << M;

    return 0;
}

/*/*
5
7 7 7 6 7 
8 6 4 3
O : 20

4         
2 4 5 3
10 5 2 6
O : 30

12
18 4 1 1 2 9 2 18 4 4 3 4 
20 23 16 5

สวนฉันจะไปประกวดต่างดาว

Description
เรนิตาเป็นผู้ดูแลสวนnสวนและต้องการที่จะปลูกดอกไม้เพื่อตกแต่งสวน
กำหนดให้flowersเป็น0-indexed integer arrayขนาดnโดยที่flowers[i]แทนจำนวนของดอกไม้ที่ปลูกไว้แล้วในสวนที่i
ดอกไม้ที่ปลูกไปแล้วจะไม่สามารถถอนออกได้
คุณได้มอบดอกไม้ใหม่ แทนด้วยตัวแปรnewFlowersซึ่งหมายถึงจำนวนมากที่สุดของดอกไม้ที่เรนิตาสามารถปลูกเพิ่มได้และคุณได้กำหนดค่าเพิ่มอีก3ค่า ได้แก่ target, full และ partial
สวนหนึ่งๆ จะสมบูรณ์เมื่อมีดอกไม้ถูกปลูกอย่างน้อยเท่ากับ target

ค่าความสวยรวมของสวนคิดได้จากผลรวมของค่าดังต่อไปนี้
1. จำนวนสวนที่สมบูรณ์คูณด้วย full
2. จำนวนน้อยที่สุดของดอกไม้ที่ปลูกอยู่ในสวนที่ไม่สมบูรณ์คูณด้วย partial (ในกรณีที่ไม่มีสวนที่ไม่สมบูรณ์ค่านี้จะมีค่าเป็น 0)
จงเขียนโปรแกรมที่คืนค่าความสวยรวมสูงที่สุดที่เรนิตาจะสามารถทำได้หลังจากปลูกnewFlowersให้ได้มากที่สุด

Input
จำนวนสวนของเรนิตาทั้งหมดnสวน
จำนวนดอกไม้ในแต่ละสวนของเรนิตาflowers
ดอกไม้ใหม่ที่เรนิตาสามารถปลูกเพิ่มได้newFlowersและค่าของtarget, full, partial

Output
ความสวยรวมสูงที่สุดของสวนหลังจากปลูกดอกไม้ให้ได้มากที่สุด
/**/