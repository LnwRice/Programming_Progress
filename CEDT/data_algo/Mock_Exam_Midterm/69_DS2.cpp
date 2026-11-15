#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <cmath>
#include <algorithm>
using namespace std;

struct ROOM {
    long long size = 0;
    long long sum_customer = 0;
    long long sum_room = 0;
    //จำนวนลูกค้า, จำนวนห้องที่มีลูกค้าเท่านั้นคน
    vector<pair<long long, long long>> customer;
    //long long sum_room_with_1ppl = 0;
};

struct GROUP {
    string group_id = "";
    long long sum_customer = 0;
    long long sum_room = 0;
    vector<ROOM> room;
};

char event;
long long k, s;
string group_id;
unordered_map<string, GROUP> group;
GROUP empty_group;

long long all_customer, all_room;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, n;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> event;

        if(event == 'O') {
            cin >> group_id;
            all_room -= group[group_id].sum_room;
            all_customer -= group[group_id].sum_customer;
            group.erase(group_id);
        }
        else if(event == 'D') {
            cout << all_room << " " << all_customer << "\n";
        }
        else if(event == 'M') {
            cin >> group_id;
            all_room -= group[group_id].sum_room; all_room += 1;
            group[group_id].sum_room = 1;
            group[group_id].room.clear();
            vector<pair<long long, long long>> tmp; tmp.push_back({group[group_id].sum_customer, 1});
            group[group_id].room.push_back({group[group_id].sum_customer, group[group_id].sum_customer, 1, tmp});
        }
        else if(event == 'I') {
            cin >> k >> s >> group_id;
            all_customer += k;
            long long sum_new_room = (long long)(ceil(1.0 * k / s));
            // room = {size, sum_k, sum_room, vector}
            vector<pair<long long, long long>> tmp; tmp.push_back({s, k / s});
            if(k % s != 0) tmp.push_back({k % s, 1});
            group[group_id].room.push_back({s, k, sum_new_room, tmp});
            group[group_id].sum_customer += k;
            group[group_id].sum_room += sum_new_room;
            all_room += sum_new_room;
        }
        else if(event == 'S') {
            cin >> group_id;
            for(auto r : group[group_id].room) {
                if(r.size == 1) continue;
                if((r.sum_customer / r.sum_room));
            }
        }
        else if(event == 'E') {
            cin >> k >> s >> group_id;
            long long unused_customer = k;
            all_customer += k;
            for(auto& r : group[group_id].room) {
                for(auto& customer : r.customer) {
                    //Note: Edit Split and Extend
                    //first = จำนวนลูกค้า, second = จำนวนห้องที่มีลูกค้าเท่านั้นคน
                    if(customer.first < r.size) {
                        long long can_use_customer = (r.size * customer.second) - (customer.first * customer.second);
                        long long used_customer = min(unused_customer, can_use_customer);
                        
                    }
                }

                /*/*
                if(r.sum_customer % r.sum_room != 0) {
                    long long used_customer = min(unused_customer, (long long)ceil(1.0 * r.sum_customer / r.sum_room) / r.sum_room);
                    r.sum_customer += used_customer;
                    unused_customer -= used_customer;
                }
                /**/
                if(unused_customer == 0) {
                    break;
                }
                if(unused_customer < 0) cout << "ERROR";
            }
            group[group_id].sum_customer += k - unused_customer;

            if(unused_customer > 0) {
                k = unused_customer;
                //all_customer += k;
                long long sum_new_room = (long long)(ceil(1.0 * k / s));
                // room = {size, sum_k, sum_room, vector}
                vector<pair<long long, long long>> tmp; tmp.push_back({s, k / s});
                if(k % s != 0) tmp.push_back({k % s, 1});
                group[group_id].room.push_back({s, k, sum_new_room, tmp});
                group[group_id].sum_customer += k;
                group[group_id].sum_room += sum_new_room;
                all_room += sum_new_room;
            }
        }
    }

    return 0;
}