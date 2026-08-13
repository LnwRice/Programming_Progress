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
    
    if(a.sx == b.sx && a.ex == b.ex && a.sy == b.sy && a.ey == b.ey) {
        // ซ้อนกันพอดี
        cout << "infinity\n";
    }
    else if(
        (a.sx <= b.sx && a.ex >= b.sx) ||
        (b.sx <= a.sx && b.ex >= a.sx) ||
        (a.sy <= b.sy && a.ey >= b.sy) ||
        (b.sy <= a.sy && b.ey >= a.sy)
    ) {
        // คาบเกี่ยวจากทิศ บน ล่าง ซ้าย ขวา
        cout << "2\n";
    }
    else if(a.sx == b.sx || a.ex == b.ex || a.sy == b.sy || a.ey == b.ey) {
        // มีจุดนึงแตะกัน อาจจะแตะกันแบบวงเล็กซ้อนวงใหญ่ก็ได้ เลยยังไม่ตอบว่ามีพท.ซ้อนกันไหม
        cout << "1\n";
    }
    else if(
        (a.sx < b.sx && a.ex > b.ex && a.sy < b.sy && a.ey > b.ey) ||
        (b.sx < a.sx && b.ex > a.ex && b.sy < a.sy && b.ey > a.ey)
    ) {
        // a ใน b หรือ b ใน a
        cout << "0\n";
    }
    else {
        while(1);
    }

    //if(a.ex <= b.sx || b.ex <= a.sx || a.ey <= b.sy || b.ey <= a.sy)

    double dis = sqrt(1.0*(a.x - b.x)*(a.x - b.x) + 1.0*(a.y - b.y)*(a.y - b.y));

    if(dis > a.r + b.r) {
        cout << "no";
    }
    else {
        cout << "yes";
    }

    return 0;
}

// เทสเคสตัวอย่าง ผิดเคส 2, 3
// 30.0 Points [PT-PP----T--PPP-----]