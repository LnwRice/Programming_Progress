#include <vector>
#include <map>
using namespace std;

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    map<T, int> m;

    int len_a = A.size(), len_b = B.size();
    for(size_t i = 0; i < len_a; i++) {
        if(m[A[i]] == 1) continue;
        m[A[i]] = 1;
        v.push_back(A[i]);
    }

    for(size_t i = 0; i < len_b; i++) {
        if(m[B[i]] == 1) continue;
        m[B[i]] = 1;
        v.push_back(B[i]);
    }

    return v;
}

template <typename T>
vector<T> Intersect(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    map<T, int> m;

    int len_a = A.size(), len_b = B.size();
    for(size_t i = 0; i < len_b; i++) {
        m[B[i]] = 1;
    }

    for(size_t i = 0; i < len_a; i++) {
        if(m[A[i]] == 1) {
            v.push_back(A[i]);
        }
    }

    return v;
}
