#include <iostream>
using namespace std;

int main() {

    int h1,m1,s1, h2,m2,s2;

    cin >> h1 >> m1 >> s1;
    cin >> h2 >> m2 >> s2;

    int t1 = h1*60*60 + m1*60 + s1;
    int t2 = h2*60*60 + m2*60 + s2;
    int dh,dm,ds;

    ds = t2 - t1;
    dh = ds / (60*60);
    ds -= dh * 60*60;
    dm = ds / 60;
    ds -= dm*60;

    //Rice
    if(ds < 0) {
        ds += 60;
        dm -= 1;
    }
    if(dm < 0) {
        dm += 60;
        dh -= 1;
    }
    if(dh < 0) {
        dh += 24;
    }

    cout << dh << ':' << dm << ':' << ds;

    return 0;
}

/*/*
ต้องลองทำแบบไม่ใช้ if
ต้องเอาเวลามาทำเป็นหน่วยวิ แล้วบวก 86400 แล้ว mod 86400 เลขจะได้ไม่ติดลบ แล้วค่อยแสดงผลออกมา 

19 0 10
18 0 0

-2:83:50
/**/

// 24 0 0 - ผลลัพธ์

