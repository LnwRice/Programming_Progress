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

void rice_remove(list<int>::iterator it, int v) {
    if(it == l.end()) return;
    list<int>::iterator left = it, right = it;

    while(1) {
        if(*left != v) break;
        left--;
        if(left == l.begin()) break;
    }
    if(*left != v) left++;

    while(1) {
        if(right == l.end()) break;
        if(*right != v) break;
        right++;
    }

    //cout << distance(left, right) << "\n";
    if(distance(left, right) < 3) return; 

    list<int>::iterator next_ = l.end();
    if(left != l.begin()) next_ = prev(left);
    else if(right != l.end()) next_ = next(right);

    //cout << distance(l.begin(), left) << "\n";

    for(left++; left != l.end(); left++) {
        l.erase(prev(left));
        if(left == right) break;
    }
    if(l.size() == 1 && *l.begin() == v) {
        l.clear();
        return;
    }

    //print();
    rice_remove(next_, *next_);
}

int main() {
    //ios::sync_with_stdio(false);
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

    //print();

    rice_remove(it, v);

    print();

    return 0;
}