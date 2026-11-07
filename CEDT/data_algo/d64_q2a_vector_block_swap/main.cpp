#include <stdexcept>
#include <iostream>
#include "vector.h"
#include "student.h"


int main() {
    std::ios_base::sync_with_stdio(false);std::cin.tie(0);
    CP::vector<int> v;
    int round,n;
    std::cin >> n;
    for (int i = 0;i < n;i++) {
      int x;
      std::cin >> x;
      v.push_back(x);
    }

    int a,b,m;
    std::cin >> a >> b >> m;
    bool result = v.block_swap(v.begin() + a, v.begin() + b,m);
    std::cout << "result is " << result << std::endl;
    std::cout << "Size of v is " << v.size() << std::endl;
    std::cout << "v: ";
    for (auto &x : v) {
      std::cout << x << " ";
    }
    std::cout << std::endl;
}
/*/*
5
1 2 3 4 5
0 1 0
false {1,2,3,4,5}

5
1 2 3 4 5
0 1 1
true {2,1,3,4,5}

5
1 2 3 4 5
1 3 2
true {1,4,5,2,3}

5
1 2 3 4 5
1 4 2
false {1,2,3,4,5}

5
1 2 3 4 5
3 0 2
true {4,5,3,1,2}

5
1 2 3 4 5
0 3 3
false {1,2,3,4,5}

7
1 2 3 4 5 6 7
0 2 3
false {1,2,3,4,5,6,7}

/**/
