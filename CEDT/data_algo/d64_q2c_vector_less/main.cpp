#include <stdexcept>
#include <iostream>
#include <string>
#include <cassert>
#include <vector>
#include "vector.h"
#include "student.h"

using std::cin;
using std::cout;
using std::endl;
using std::string;

int main() {
    std::ios_base::sync_with_stdio(false);std::cin.tie(0);
    int n,m;
    cin >> n >> m;
    CP::vector<int> a(n);
    for (int i = 0;i < n;i++) cin >> a[i];
    CP::vector<int> b(m);
    for (int i = 0;i < m;i++) cin >> b[i];
    cout << (a < b) << endl;
    cout << (b < a) << endl;
}

/*/*
3 4
1 2 3
1 2 3 4

3 2
1 2 3
1 2

3 3
1 2 3
1 2 10

3 3
1 2 3
1 2 1
/**/
