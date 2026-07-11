#include <iostream>
#include <cmath>
using namespace std;

struct RICE {
    int x;
    int y;
    int r;

    int sx;
    int sy;
    int ex;
    int ey;
};

struct RICE a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a.x >> a.y >> a.r;
    cin >> b.x >> b.y >> b.r;

    a.sx = a.x - a.r;
    a.ex = a.x + a.r;
    a.sy = a.y - a.r;
    a.ey = a.y + a.r;

    b.sx = b.x - b.r;
    b.ex = b.x + b.r;
    b.sy = b.y - b.r;
    b.ey = b.y + b.r;

    // จำนวนเส้นเขตแดนที่ทับกัน เป็นได้แค่ 0 / 1 / 2 / infinity
    
    double dis = sqrt(1.0*(a.x - b.x)*(a.x - b.x) + 1.0*(a.y - b.y)*(a.y - b.y));
    if(dis > a.r + b.r) {
        //ระยะห่างมากกว่ารัศมีสองวงบวกกัน แปลว่าไม่แตะกันแน่ๆ; testcase group 10, testcase 2 group 3
        cout << "0\nno";
    }

    // ซ้อนกันพอดี; testcase group 5
    if(a.sx == b.sx && a.ex == b.ex && a.sy == b.sy && a.ey == b.ey) {
        cout << "infinity\nyes";
        return 0;
    }

    // a ใน b หรือ b ใน a แบบขอบไม่แตะกัน; ไม่มีหรืออาจไม่ถูก
    if(
        (a.sx < b.sx && a.ex > b.ex && a.sy < b.sy && a.ey > b.ey) ||
        (b.sx < a.sx && b.ex > a.ex && b.sy < a.sy && b.ey > a.ey)
    ) {
        cout << "0\nyes";
        return 0;
    }

    // a ใน b หรือ b ใน a แบบขอบแตะกัน; testcase group 17
    if(
        (a.sx <= b.sx && a.ex >= b.ex && a.sy <= b.sy && a.ey >= b.ey) ||
        (b.sx <= a.sx && b.ex >= a.ex && b.sy <= a.sy && b.ey >= a.ey)
    ) {
        cout << "1\nyes";
        return 0;
    }

    //ระยะห่างเท่ากับรัศมีสองวงบวกกัน แปลว่าแตะกันพอดี; testcase group 12, testcase 3 group 3
    if(dis == a.r + b.r) {
        cout << "1\nno";
        return 0;
    }

    if(dis < a.r + b.r) {
        //ระยะห่างน้อยกว่ารัศมีสองวงบวกกัน ไม่นับเคสข้างบนก็แปลว่าซ้อนแค่บางส่วน; testcase group 15, testcase 1 group 3
        cout << "2\nyes";
    }

    return 0;
}

// 75.0 Points [PPPPP--PPPPPPPPPP---]

//ans: 2, yes มี เคส 1, 13-15 (group 15)
//ans: 1, no มี เคส 3, 11-12 (group 12)
//ans: 1, yes มี เคส 16-17 (group 17)
//ans: 0, no มี เคส 2, 8-10 (group 10)
//ans: infinity, yes มี เคส 4-5 (group 5)
//ans: 0, yes มี เคส 6-7, 18-20 (group 7, 20)

//บัคที่ if a ใน b หรือ b ใน a แบบขอบไม่แตะกัน ตอนแรกตอบ 0, no ซึ่งจริงๆต้องตอบ 0, yes