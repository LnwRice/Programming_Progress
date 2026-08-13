#include <iostream>
#include <string>
using namespace std;

string arr = "-_,.";
string str;

double n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str;
    cin >> n;

    int i, j, c = 0, len = str.length();
    for(i = 0; i < len; i++) {
        for(j = 0; j < 4; j++) {
            if(str[i] == arr[j]) c++;
        }
    }

    cout << c + 1 << " " << 1.0 * (c+1) * n;

    return 0;
}

/*/*
P.Te-P.Te_Nan_Khue_Siang_Riak,Khong,Dek.Dek-Thi_Hen-Idol-Khong,Phuakkhao_Doen.Phan.Ma
6.9
/**/