#include <iostream>
#include <string>
using namespace std;

string name[4] = {"NATTEE", "NARONGDECH", "WARISA", "CHOTIRAT"};
int n = 4, tmp[5], used[5];

void run(int index) {
    if(index == n) {
        cout << "ovb{";
        for(int i = 0; i < n; i++) {
            cout << name[tmp[i]];
            if(i != n - 1) cout << " ";
        }
        cout << "}\n";
        return;
    }

    for(int i = 0; i < 4; i++) {
        if(used[i]) continue;
        used[i] = 1;
        tmp[index] = i;
        run(index + 1);
        used[i] = 0;
        tmp[index] = 0;
    }
}

int main() {
    
    run(0);

    return 0;
}