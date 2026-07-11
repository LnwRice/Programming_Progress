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
    
    // ซ้อนกันพอดี
    if(a.sx == b.sx && a.ex == b.ex && a.sy == b.sy && a.ey == b.ey) {
        cout << "infinity\nyes";
        return 0;
    }

    // a ใน b หรือ b ใน a แบบขอบไม่แตะกัน
    if(
        (a.sx < b.sx && a.ex > b.ex && a.sy < b.sy && a.ey > b.ey) ||
        (b.sx < a.sx && b.ex > a.ex && b.sy < a.sy && b.ey > a.ey)
    ) {
        cout << "0\nno";
        return 0;
    }

    // a ใน b หรือ b ใน a แบบขอบแตะกัน
    if(
        (a.sx <= b.sx && a.ex >= b.ex && a.sy <= b.sy && a.ey >= b.ey) ||
        (b.sx <= a.sx && b.ex >= a.ex && b.sy <= a.sy && b.ey >= a.ey)
    ) {
        cout << "1\nyes";
        return 0;
    }

    double dis = sqrt(1.0*(a.x - b.x)*(a.x - b.x) + 1.0*(a.y - b.y)*(a.y - b.y));

    //ระยะห่างเท่ากับรัศมีสองวงบวกกัน แปลว่าแตะกันพอดี
    if(dis == a.r + b.r) {
        cout << "1\nno";
        return 0;
    }

    if(dis > a.r + b.r) {
        //ระยะห่างมากกว่า แปลว่าไม่แตะกันแน่ๆ
        cout << "0\nno";
    }
    else {
        //ระยะห่างน้อยกว่า ไม่นับเคสข้างบนก็แปลว่าซ้อนแค่บางส่วน
        cout << "2\nyes";
    }

    return 0;
}

// 75.0 Points [PPPPP--PPPPPPPPPP---]