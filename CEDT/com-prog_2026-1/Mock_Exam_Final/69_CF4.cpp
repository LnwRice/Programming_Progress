#include <iostream>
#include <string>
#include <cmath>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

#define debug 0

struct RICE {
    string name;
    long long price;
    string country;
    string oc = "";
    int tier = 0;
};
map<string, RICE> town;

struct PLAYER {
    string name;
    long long money = 0;
    int x = 0;
    map<string, int> coun_tmp;
    vector<string> occupied_town;
};
map<string, PLAYER> player;

struct PLAYER_info {
    string name;
    long long money = 0;
    vector<string> occupied_town;
};

map<string, int> town_in_country;
// จำนวนเมืองของแต่ละประเทศ ว่าประเทศที่ i มีกี่เมือง

string player_list[21], town_list[124];
string name, country;
long long price;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, p, t, d;
    long long m, s;
    char action;

    cin >> n >> p >> m >> s >> t;

    for(i = 0; i < n; i++) {
        cin >> name >> price >> country;
        town_list[i+1] = name;
        town[name].name = name;
        town[name].price = price;
        town[name].country = country;
        town_in_country[country]++;
    }
    for(i = 0; i < p; i++) {
        cin >> name;
        player_list[i] = name;
        player[name].name = name;
        player[name].money = m;
    }

    int turn = -1, prev = 0;
    for(i = 0; i < t; i++) {
        turn++;
        while(player[player_list[turn % p]].money < 0) {
            turn++;
        }
        turn %= p;

        string current_player = player_list[turn % p];

        cin >> d >> action;
        player[current_player].x += d;
        if(player[current_player].x > n) {
            player[current_player].money += s;
            player[current_player].x %= (n + 1);
        }
        
        int x = player[current_player].x;

        if(debug) cout << "\ncurrent player info\n";
        if(debug) cout << "name: " << current_player << ", current x: " << x << ", current money: " << player[current_player].money << ", occupied town: " << player[current_player].occupied_town.size() << "\n";

        if(x == 0) continue;

        string current_town = town_list[x];

        // เมืองที่ยืนอยู่มีเจ้าของแล้ว และเจ้าของไม่ใช่ตัวเอง
        if(town[current_town].oc != "" && town[current_town].oc != current_player) {
            long long cost = town[current_town].price * town[current_town].tier; 
            string oc = town[current_town].oc;
            player[current_player].money -= cost;
            player[oc].money += cost;

            if(player[current_player].money < 0) {
                // Bankrupt
                for(auto& r : town) {
                    if(r.second.oc == current_player) {
                        r.second.oc = "";
                        r.second.tier = 0;
                    }
                }
            }
        }
        else if(action == 'Y' && player[current_player].money >= town[current_town].price) {
            string current_country = town[current_town].country;
            if(debug) cout << player[current_player].coun_tmp[town[current_town].country] << " " << town_in_country[current_country] << "\n";

            if(town[current_town].oc == "") {
                town[current_town].oc = current_player;
                town[current_town].tier = 1;
                player[current_player].coun_tmp[town[current_town].country]++;
                player[current_player].occupied_town.push_back(current_town);

                player[current_player].money -= town[current_town].price;
            }
            else if(town[current_town].oc == current_player && player[current_player].coun_tmp[town[current_town].country] == town_in_country[current_country]) {
                town[current_town].tier++;

                player[current_player].money -= town[current_town].price;
            }
        }
        
        if(debug) cout << "name: " << current_player << ", current x: " << x << ", current money: " << player[current_player].money << ", occupied town: " << player[current_player].occupied_town.size() << ", current town - tier: " << town[current_town].tier << "\n";
    }

    /*/*/

    vector<PLAYER_info> ply;

    for(auto r : player) {
        auto current_player = r.second;
        if(current_player.money < 0) continue;
        //cout << current_player.name << " " << current_player.money << " " << current_player.occupied_town.size() << "\n";
        ply.push_back({current_player.name, current_player.money, current_player.occupied_town});

        /**
        for(auto tmp : current_player.occupied_town) {
            cout << tmp << " ";
        }
        /**/

        //if(current_player.occupied_town.size() == 0) cout << "-";
        //cout << "\n";
    }
    /**/

    int len = ply.size();
    for(i = 0; i < len; i++) {
        for(j = i + 1; j < len; j++) {
            if(ply[i].money < ply[j].money) {
                swap(ply[i], ply[j]);
            }
            else if(ply[i].money == ply[j].money) {
                if(ply[i].occupied_town.size() < ply[j].occupied_town.size()) {
                    swap(ply[i], ply[j]);
                }
                else if(ply[i].occupied_town.size() == ply[j].occupied_town.size()) {
                    vector<string> tmp;
                    tmp.push_back(ply[i].name);
                    tmp.push_back(ply[j].name);
                    sort(tmp.begin(), tmp.end());
                    if(tmp[0] == ply[j].name) {
                        swap(ply[i], ply[j]);
                    }
                }
            }
        }
    }

    for(i = 0; i < len; i++) {
        cout << ply[i].name << " " << ply[i].money << " " << ply[i].occupied_town.size() << "\n";
        for(auto tmp : ply[i].occupied_town) {
            cout << tmp << " ";
        }
        if(ply[i].occupied_town.size() == 0) cout << "-";
        cout << "\n";
    }


    return 0;
}
/*/*
2 2 100 10 2      
TH 50 TH
JP 20 JP
A
B
1 N
2 Y

2 2 100 10 5
TH 100 TH
JP 100 JP
A
B
1 Y
2 Y
2 Y
1 Y
1 Y

5 2 500 100 9
Rio 100 BR
Salvador 120 BR
Phuket 180 TH
Osaka 150 JP
Bangkok 200 TH
Knight
Anda
3 Y
4 Y
2 Y
3 Y
4 Y
4 Y
1 N
1 Y
1 Y
/**/