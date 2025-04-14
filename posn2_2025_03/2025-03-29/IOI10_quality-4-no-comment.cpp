#include "quality.h"
#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int rectangle(int R, int C, int H, int W, int Q[3001][3001]) {
	const int n = R, m = C, h = H, w = W;
	const int MAX = 9000012, MAX_INT = 2000000024;
	int i, j, k, l;
	int t = (h*w)/2, min_ = MAX_INT, c;

	set<int> arr;
	for(k = 0; k < h; k++) {
		for(l = 0; l < w; l++) {
			arr.insert(Q[k][l]);
		}
	}
	c = *next(arr.begin(), t);
	if(c < min_) min_ = c;
	
	for(i = 0; i <= n - h; ) {
		for(j = 0; j < m - w; j++) {
			for(k = i; k < i + h; k++) {
				auto it = lower_bound(arr.begin(), arr.end(), Q[k][j]);
				arr.erase(it);
				arr.insert(Q[k][j+w]);
			}
			c = *next(arr.begin(), t);
			if(c < min_) min_ = c;
		}

        i++;
        if(i > n-h) continue;
        for(k = 0; k < w; k++) {
            auto it = lower_bound(arr.begin(), arr.end(), Q[i-1][j+k]);
            arr.erase(it);
            arr.insert(Q[i+h-1][j+k]);
        }
        c = *next(arr.begin(), t);
        if(c < min_) min_ = c;

		for(j -= 1; j >= 0; j--) {
			for(k = i; k < i + h; k++) {
				auto it = lower_bound(arr.begin(), arr.end(), Q[k][j+w]);
				arr.erase(it);
				arr.insert(Q[k][j]);
			}
			c = *next(arr.begin(), t);
			if(c < min_) min_ = c;
		}

        i++;
        if(i > n-h) continue;
        for(k = 0; k < w; k++) {
            auto it = lower_bound(arr.begin(), arr.end(), Q[i-1][k]);
            arr.erase(it);
            arr.insert(Q[i+h-1][k]);
        }
        c = *next(arr.begin(), t);
        if(c < min_) min_ = c;
	}
	
	return min_;
}
