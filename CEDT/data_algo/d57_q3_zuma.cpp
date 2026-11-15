#include <iostream>
#include <list>
#include <iterator>
using namespace std;

list<int> l;

void rice_erase(int x, list<int>::iterator it) {
    if(it == l.end() || *it != x) return;

    list<int>::iterator p = l.end(), n = l.end();
    if(it != l.begin()) p = prev(it);
    if(it != prev(l.end())) n = next(it);
    l.erase(it);

    rice_erase(x, p);
    rice_erase(x, n);
}

void print() {
    for(auto r : l) {
        cout << r << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, n, k, v, x;

    cin >> n >> k >> v;
    for(i = 0; i < n; i++) {
        cin >> x;
        l.push_back(x);
    }

    list<int>::iterator it;
    for(it = l.begin(), i = 0; it != l.end() && i < k; it++, i++);

    l.insert(it, v);

    it = prev(it);

    //cout << *prev(it) << " " << *next(it) << "\n";

    int c = 0;
    if(*prev(it) == v) {
        c++;
        if(*prev(prev(it)) == v) c++;
    }
    if(*next(it) == v) {
        c++;
        if(*next(next(it)) == v) c++;
    }

    //cout << c;
    if(c >= 2) rice_erase(v, it);
    else {
        print();
        return 0;
    }

    //print();

    while(1) {
        c = 0;
        int len = l.size();
        for(it = l.begin(), i = 0; i + 2 < len; i++, it++) {
            if(*it == *next(it) && *it == *next(next(it))) {
                c = 1;
                break;
            }
        }
        if(!c) break;
        rice_erase(*it, it);
        //print();
    }

    print();

    return 0;
}