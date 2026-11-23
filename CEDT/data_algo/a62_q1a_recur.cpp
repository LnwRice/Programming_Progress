#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v;
int a, b;

void run(int a, int b) {
    if(a == 0) return b;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> b;
    v.resize(1 << a, vector<int> (1 << a));
    run(a, b);
    
    return 0;
}