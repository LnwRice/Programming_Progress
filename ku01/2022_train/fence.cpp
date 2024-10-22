#include <stdio.h>

int map[500][500], find_m[240000][12], aq1[240000], aq2[240000];

int main() {
	
	int i, j, k, mx, my, Mx, My, h, w, q, a, b, ans;
	
	scanf("%d %d %d", &h, &w, &q);
	
	for(i = 0; i <= 200000; i++) {
		find_m[i][1] = 1000000;
		find_m[i][3] = 1000000;
	}
	
	for(i = 0; i < h; i++) {
		for(j = 0; j < w; j++) {
			scanf("%d", &map[i][j]);
			if(find_m[map[i][j]][0] < i) {
				find_m[map[i][j]][0] = i;
			}	
			if(find_m[map[i][j]][1] > i) {
				find_m[map[i][j]][1] = i;
			}
			if(find_m[map[i][j]][2] < j) {
				find_m[map[i][j]][2] = j;
			}
			if(find_m[map[i][j]][3] > j) {
				find_m[map[i][j]][3] = j;
			}
		}
	}

	Mx = find_m[200000][0];
	mx = find_m[200000][1];
	My = find_m[200000][2];
	my = find_m[200000][3];
	
	for(i = 200000; i >= 0; i--) {
		
		if(find_m[i][1] == 1000000) {
			aq1[i] = 0;
		}
		else {
			
			aq1[i] = (find_m[i][0] - find_m[i][1] + 1 + find_m[i][2] - find_m[i][3] + 1) * 2;
			
			if(Mx < find_m[i][0]) {
				Mx = find_m[i][0];
			}
			if(mx > find_m[i][1]) {
				mx = find_m[i][1];
			}
			if(My < find_m[i][2]) {
				My = find_m[i][2];
			}
			if(my > find_m[i][3]) {
				my = find_m[i][3];
			}
			
		}
		
		if(mx != 1000000) {
			aq2[i] = (Mx - mx + 1 + My - my + 1) * 2;
		}
		
	}

	for(i = 1; i <= q; i++) {
		
		scanf("%d %d", &a, &b);
		//printf("%d %d %d %d\n", find_m[b][0], find_m[b][1], find_m[b][2], find_m[b][3]);
		
		if(a == 1) {
			printf("%d\n", aq1[b]);
		}
		else {
			printf("%d\n", aq2[b]);
		}
		
	}
	
	return 0;
	
}
