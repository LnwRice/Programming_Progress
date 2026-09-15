#include <iostream>
#include <vector>
using namespace std;

vector<int> prime, best;
vector<int> arr;
int len = 1;

void find_prime(int n) {
    prime.push_back(2);
    int i, j, k, c;
    for(i = 3; i <= n; i++) {
        c = 1;
        for(j = 0; j < len; j++) {
            if(prime[j] * prime[j] > i) {
                break;
            }
            if(i % prime[j] == 0) {
                c = 0;
                break;
            }
        }
        if(c) {
            prime.push_back(i);
            len++;
        }
    }
}

int main() {

    int i, j, k, n, x, l, c, d = 1, check;

    cin >> n;
    find_prime(n);

    for(i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }

    best = arr;
    for(i = 2; i < n; i++) {
        vector<int> used(15012, 0), tmp;
        l = 0;
        c = 1;
        //cout << n << '\n';
        check = 0;
        for(j = 0; l < n; j += i) {
            //cout << prime[i] << '\n';
            j %= n;
            if(used[j]) {
                c = 0;
                break;
            }
            used[j] = 1;
            tmp.push_back(arr[j]);
            l++;
            /*/*
            // ต้องดูว่าตัวแรกที่ไม่เท่า มากกว่าหรือน้อยกว่า
            if(tmp[l-1] < best[l-1]) break;
            /**/
            /*/*/
            if(!check && tmp[l-1] < best[l-1]) {
                c = -1;
                break;
            }
            if(!check && tmp[l-1] > best[l-1]) {
                check = 1;
            }
            /**/
        }
        /*/*/
        //cout << tmp.size() << " " << n << "\n";
        if(tmp.size() < n || c != 1 || !check) continue;
        // if(tmp.size() < n) continue;
        for(k = 0; k < n; k++) {
            if(tmp[k] > best[k]) {
                d = i;
                best = tmp;
                /*/*
                cout << tmp[k] << " " 
                for(auto r : best) {
                    cout << r << " ";
                }
                cout << "\n";
                /**/
                break;
            }
            else if(tmp[k] < best[k]) break;
        }
        /**/
        /*/*
        //cout << check << " ";
        if(c == 1 && check && best != tmp) {
            best = tmp;
            d = prime[i];
        }
        /**/
    }

    cout << d << '\n';
    for(i = 0; i < n; i++) {
        cout << best[i] << " ";
    }

    return 0;
}
//การที่ม้าที่มีระยะกระโดด D จะสามารถผ่านภูเขาได้ครบทุกลูก N ลูกพอดี หมายความว่า ค่า D และ N ต้องเป็นจำนวนเฉพาะสัมพัทธ์ต่อกัน (Coprime) หรือ gcd(D, N) = 1
//จำนวนเฉพาะสัมพัทธ์ (Coprime หรือ Relatively Prime) หมายถึง ตัวเลข 2 จำนวนที่ "ไม่มีตัวหารร่วมกันเลยนอกจากเลข 1" หรือพูดง่ายๆ ก็คือ ห.ร.ม. (หารร่วมมาก) ของตัวเลขคู่นั้นมีค่าเท่ากับ 1
//เพราะมันจะลงจอดได้เฉพาะตำแหน่งที่เป็นพหุคูณของค่า gcd นั้นเท่านั้น