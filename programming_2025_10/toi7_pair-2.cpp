#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

#define x first
#define y second

vector<pair<int, int>> arr;

pair<int, double> t[270000];
int n, c = pow(2, 18) - 1, tmp[100124];

void set_t(int start, int end, int index) {
    // 1, 15, 1 = 8
    int mid = (start + end) / 2;

    if(index < 1 || index > c || mid < 1 || mid > c || end - start < 0) {
        return;
    }

    t[index].first = mid;
    t[index].second = 0;
    set_t(start, mid - 1, index*2);
    set_t(mid + 1, end, (index*2) + 1);
}

bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.x > b.x) return true;
    if(a.x < b.x) return false;
    if(a.y > b.y) return true;
    return false;
}

bool comp2(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.x < b.x) return true;
    if(a.x > b.x) return false;
    if(a.y < b.y) return true;
    return false;
}

void show_t(int n) {
    int i, j, k;

    for(i = 0; i < n; i++) {
        cout << t[i].first << " " << t[i].second << "\n";
    }
    cout << "\n";
}

double add(int val) {
    int i, j;
    double sum = 0;
    for(i = 0; i < c; ) {
        if(val < t[i].x) {
            //if(val == t[i].x && i*2 < n && t[i].y > t[i*2].y + 1) continue;
            t[i].y++;
            i = i * 2;
        }
        else if(val == t[i].x) {
            sum += t[i].y;
            t[i].y++;
            break;
        }
        else {
            sum += t[i].y;
            i = i*2 + 1;
        }
    }
    return sum;
}

double add2(int val) {
    int i, j;
    double sum  = 0;
    for(i = 0; i < c; ) {
        //cout << val << " " << t[i].x << " " << t[i].y << " " << i << "\n";
        if(val < t[i].x) {
            sum += t[i].y;
            i = i * 2;
        }
        else if(val == t[i].x) {
            sum += t[i].y;
            t[i].y++;
            break;
        }
        else {
            t[i].y++;
            i = i*2 + 1;
        }
    }
    return sum;
}


double check(int val) {
    int i, j;
    double sum = 0;
    for(i = 0; i < c; ) {
        if(val < t[i].x) {
            i = i * 2;
        }
        else if(val == t[i].x) {
            sum += t[i].y;
            break;
        }
        else {
            sum += t[i].y;
            i = i*2 + 1;
        }
    }
    return sum;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    double sum = 0;

    cin >> n;  

    set_t(1, c, 1);
    
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
        tmp[arr[i].y] = arr[i].x;
    }

    sort(arr.begin(), arr.end(), comp);

    for(i = 0; i < n; i++) {
        sum += arr[i].x * add(arr[i].y);
    }

    //printf("%.0lf\n", sum);

    //show_t(16);

    set_t(1, c, 1); 
    sort(arr.begin(), arr.end(), comp2);

    for(i = 0; i < n; i++) {
        sum += arr[i].x * add2(arr[i].y);
        //cout << arr[i].x << " " << (n - check(arr[i].y)) << "\n";
        //cout << arr[i].x << " " << sum << "\n";
    }

    printf("%.0lf\n", sum);

    return 0;
}

/*/*

6
12 4 
9 3 
7 6 
5 5 
3 2 
2 1 
 
/**/