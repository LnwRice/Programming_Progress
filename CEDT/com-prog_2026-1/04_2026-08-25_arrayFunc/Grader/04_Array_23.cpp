#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct rice {
    string name;
    int val;
};
vector<rice> arr;

string str, cur, next_;
int n, sum;

int main() {

    int i, j, k, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> str >> x;
        arr.push_back({str, x});
    }

    cin >> cur;
    int index_cur, index_next;
    for(i = 0; i < n; i++) {
        if(arr[i].name[0] == cur[4] && arr[i].name[1] == cur[5]) {
            index_cur = i;
            break;
        }
    }

    while(cin >> next_) {
        if(next_ == "END") break;
        for(i = 0; i < n; i++) {
            if(arr[i].name[0] == next_[4] && arr[i].name[1] == next_[5]) {
                index_next = i;
                break;
            }
        }

        if(index_cur != index_next) {
            sum += arr[index_next].val;
        }
        index_cur = index_next;
        //cout << sum << " ";
    }

    cout << sum;

    return 0;
}