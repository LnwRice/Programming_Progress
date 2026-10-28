#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct STUDENT {
    string id;
    double gpa;
    int act;
    long long inc;
};
vector<STUDENT> q, w, u;

bool qcomp(const STUDENT& a, const STUDENT& b) {
    if(a.gpa != b.gpa) return a.gpa > b.gpa;
    if(a.inc != b.inc) return a.inc < b.inc;
    return a.id < b.id;
}
bool wcomp(const STUDENT& a, const STUDENT& b) {
    if(a.gpa != b.gpa) return a.gpa > b.gpa;
    if(a.act != b.act) return a.act > b.act;
    return a.id < b.id;
}
bool ucomp(const STUDENT& a, const STUDENT& b) {
    return a.id < b.id;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string id;
    double gpa;
    int act;
    long long inc;

    int i, j, k;

    while(1) {
        cin >> id; 
        if(id == "END") break;
        cin >> gpa >> act >> inc;
        if(gpa >= 3.75 && inc <= 300000) {
            q.push_back({id, gpa, act, inc});
        }
        else if(gpa >= 3.5 && act >= 100) {
            w.push_back({id, gpa, act, inc});
        }
        else {
            u.push_back({id, gpa, act, inc});
        }
    }

    sort(q.begin(), q.end(), qcomp);
    sort(w.begin(), w.end(), wcomp);
    sort(u.begin(), u.end(), ucomp);

    if(q.size() > 0) {
        cout << "Qualified\n";
        for(auto s : q) {
            cout << s.id << "\n";
        }
    }
    if(w.size() > 0) {
        cout << "Waiting List\n";
        for(auto s : w) {
            cout << s.id << "\n";
        }
    }
    if(u.size() > 0) {
        cout << "Unqualified\n";
        for(auto s : u) {
            cout << s.id << "\n";
        }
    }

    return 0;
}