#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>
#include <string>
using namespace std;

#define MAX_INT 2000000024
#define INT long long

string str;

vector<INT> arr, tmp(1000), total(4);
INT sum = 0, t;
int n, ans = 0;

void run(int index) {
    //cout << index << endl;
    if(ans) return;
    if(index == n) {
        for(int i = 0; i < 4; i++) {
            total[i] = 0;
        }

        int c = 1;
        for(int i = 0; i < n; i++) {
            total[tmp[i]] += arr[i];
        }
        for(int i = 0; i < 4; i++) {
            if(total[i] != t) {
                c = 0;
                break;
            }
        }
        if(c) {
            cout << "true";
            ans = 1;
        }
        return;
    }
    int i, j, k;
    for(i = 0; i < 4; i++) {
        tmp[index] = i;
        run(index+1);
        tmp[index] = 0;
    }

}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    
    getline(cin, str);
    stringstream ss(str);
    INT num;
    while(ss >> num) {
        arr.push_back(num);
    }

    n = arr.size();

    for(i = 0; i < n; i++) {
        //cin >> arr[i];
        sum += arr[i];
        //tmp[arr[i]]++;
    }
    //sort(arr.begin(), arr.end());

    t = sum / 4;

    if(1.0 * sum / 4 > t) {
        cout << "false";
        return 0;
    }

    run(0);
    
    if(ans) { 
        return 0;
    }

    cout << "false";

    return 0;
}