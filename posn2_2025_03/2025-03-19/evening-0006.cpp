#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024
#define a first
#define b second

deque<pair<int, int>> arr;
vector<int> vec(600);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, total = 0;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> vec[i];
    }
    
    arr.push_back({vec[0], 1});
    int m = vec[0];
    for(i = 1; i < n; i++) {
        if(vec[i] > m) {
            //calc
            int r = 0;
            int val = min(vec[i], (arr.front()).a);
            for(auto& num : arr) {
                if(r == 0) {
                    r = 1;
                    continue;
                }
                if(num.a < val) {
                    total += (val - num.a) * num.b;
                    //cout << val << " " << num.a << " " << num.b << " " << total << endl;
                    num.a = val;
                }
            }

            //cout << arr.front().a << endl;

            if(vec[i] >= (arr.front()).a) {
                arr.clear();
                arr.push_back({vec[i], 1});
            }
            else {
                int c = 1;
                for(auto it = arr.end() - 2; it > arr.begin(); it--) {
                    if((*it).a == vec[i]) {
                        c += (*it).b;
                        arr.erase(it);
                    }
                    else {
                        break;
                    }
                }
                arr.push_back({vec[i], c});
            }
        }
        else {
            //for(auto it : arr)
            arr.push_back({vec[i], 1});
            if(vec[i] < m) {
                m = vec[i];
            }
        }
    }

    cout << total;

    return 0;
}