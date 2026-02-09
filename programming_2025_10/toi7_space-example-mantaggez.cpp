#include <bits/stdc++.h>

using namespace std;

int d;

string toBinary(int num, int bits)
{
    string s = "";
    for(int i=bits-1;i>=0;i--)
        s += ((num >> i) & 1) ? '1' : '0';
    return s;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin >> d;
    
    for(int i=0;i<(1<<d);i++) {
        for(int bit=0;bit<d;bit++) {
            int j = i ^ (1 << bit);
            if(j > i) {
                cout << toBinary(i, d) << " " << toBinary(j, d) << '\n';
            }
        }
    }
    
    return 0;
}