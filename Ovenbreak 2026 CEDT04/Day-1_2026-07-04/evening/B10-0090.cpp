#include <iostream>
using namespace std;

int guilty[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int evid, witn, has_record, motive, dmg;

    cin >> evid >> witn >> has_record >> motive >> dmg;

    //0
    if(evid > 70) {
        if(witn > 2) {
            guilty[0] = 1;
        }
        else if(dmg > 400000) {
            guilty[0] = 1;
        }
    }
    else if(dmg > 600000) {
        guilty[0] = 1;
    }

    //1
    if(witn > 3) {
        if(motive > 5) {
            guilty[1] = 1;
        }
        else if(has_record == 1) {
            guilty[1] = 1;
        }
    }
    else if(has_record == 1) {
        if(motive > 7) {
            guilty[1] = 1;
        }
    }

    //2
    if(has_record == 1) {
        if(dmg > 300000) {
            if(motive > 6) {
                guilty[2] = 1;
            }
            else if(witn > 2) {
                guilty[2] = 1;
            }
        }
        else if(evid > 60) {
            guilty[2] = 1;
        }
    }
    else if(evid > 80) {
        if(dmg > 500000) {
            if(witn > 1) {
                guilty[2] = 1;
            }
        }
    }

    int sum = 0;
    for(int i = 0; i < 3; i++) sum += guilty[i];

    if(sum >= 2) {
        cout << "GUILTY";
    }
    else {
        cout << "NOT GUILTY";
    }

    return 0;
}