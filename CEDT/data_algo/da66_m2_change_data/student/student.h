#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <stack>
#include <queue>
#include <list>
#include <set>
#include <map>
#include <string>

using std::string;

void change_1(std::stack<std::vector<std::queue<int>>> &a, int from, int to)
{
    // your code here
    std::vector<std::vector<std::queue<int>>> vvq;

    while(!a.empty()) {
        std::vector<std::queue<int>> vq = a.top();
        // std::vector<std::vector<int>> vv;
        for(auto &q : vq) {
            // std::vector<int> v;
            for(int i = q.size(); i > 0; i--) {
                if(q.front() == from) q.push(to);
                else q.push(q.front());
                q.pop();
            }
            // vv.push_back(v);
        }
        a.pop();
        vvq.push_back(vq);
    }

    for(int i = vvq.size() - 1; i >= 0; i--) {
        a.push(vvq[i]);
    }
}

void change_2(std::map<string, std::pair<std::priority_queue<int>, int>> &a, int from, int to)
{
    // your code here
    for(auto &m : a) {
        std::pair<std::priority_queue<int>, int> &pair_pq_int = m.second;
        std::priority_queue<int> &pq = pair_pq_int.first;
        std::vector<int> v;
        while(!pq.empty()) {
            // std::cout << "\n" << pq.top() << "\n";
            if(pq.top() == from) v.push_back(to);
            else v.push_back(pq.top());
            pq.pop();
        }
        for(int i = v.size() - 1; i >= 0; i--) {
            pq.push(v[i]);
            // std::cout << " *" << v[i] << "* ";
        }

        if(pair_pq_int.second == from) pair_pq_int.second = to;
    }
}

void change_3(std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> &a, int from, int to)
{
    // your code here
    std::set<std::pair<std::list<int>, std::map<int, std::pair<int, string>>>> ans;

    for(auto pair_l_mipis : a) {
        std::pair<std::list<int>, std::map<int, std::pair<int, string>>> plm;
        auto l = pair_l_mipis.first;
        for(auto &i : l) {
            if(i == from) i = to;
        }
        plm.first = l;

        std::map<int, std::pair<int, string>> mipis;
        for(auto m : pair_l_mipis.second) {
            // const i...
            auto i = m.first;
            if(i == from) i = to;

            // const i...
            auto pis = m.second;
            auto i2 = pis.first;
            if(i2 == from) i2 = to;

            mipis[i] = {i2, pis.second};
        }
        plm.second = mipis;

        ans.insert(plm);
    }

    a = ans;
}

#endif
