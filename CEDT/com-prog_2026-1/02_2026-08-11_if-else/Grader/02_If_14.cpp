#include <iostream>
#include <string>
using namespace std;

struct RICE {
    string id;
    double gpax;
    char grade[3];
};

RICE a, b;

int main() {

    cin >> a.id >> a.gpax >> a.grade[0] >> a.grade[1] >> a.grade[2];
    cin >> b.id >> b.gpax >> b.grade[0] >> b.grade[1] >> b.grade[2];

    int c1 = 0, c2 = 0;

    if(a.grade[0] == 'A' && a.grade[1] <= 'C' && a.grade[2] <= 'C') {
        c1 = 1;
    }
    if(b.grade[0] == 'A' && b.grade[1] <= 'C' && b.grade[2] <= 'C') {
        c2 = 1;
    }

    if(c1 == 0 && c2 == 0) {
        cout << "None";
        return 0;
    }
    if(c1 == 0) {
        cout << b.id;
        return 0;
    }
    if(c2 == 0) {
        cout << a.id;
        return 0;
    }
    
    if(a.gpax > b.gpax) {
        cout << a.id;
    }
    else if(b.gpax > a.gpax) {
        cout << b.id;
    }
    else {
        if(a.grade[1] < b.grade[1]) {
            cout << a.id;
        }
        else if(b.grade[1] < a.grade[1]) {
            cout << b.id;
        }
        else {
            if(a.grade[2] < b.grade[2]) {
                cout << a.id;
            }
            else if(b.grade[2] < a.grade[2]) {
                cout << b.id;
            }
            else {
                cout << "Both";
            }
        }
    }

    return 0;
}

// 17:36:00 - 17:48:23
// ใช้ tuple ละเอา tuple เทียบกันได้ เพราะโครงสร้างมัน เวลาเปรียบเทียบ จะเทียบเรียงไปเรื่อยๆซ้ายไปขวา
/*/*
auto get_rank_key() const {
    // ใส่กี่ตัวก็ได้ C++ จะเทียบเรียงจากตัวที่ 1 -> 2 -> 3 -> 4 -> 5 -> 6 ให้ตามลำดับ
    return make_tuple(gpax, -grade[1], -grade[2], -grade[3], -grade[4], -grade[5]);
}
/**/