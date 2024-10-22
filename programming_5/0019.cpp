#include <stdio.h>
#include <math.h>

int s[12], b[12], d[1200];

int main() {
	
	int i, j, k, n, m, sum_s, sum_b, current_d;
	//s*, b+
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%d %d", &s[i], &b[i]);
	}
	
	current_d = 0;
	for(i = 1; i <= n; i++) {
		for(j = 0; j < n; j++) {
			sum_s = 1;
			sum_b = 0;
			for(k = 0; k < i; k++) {
				sum_s = sum_s * s[j+k];
				sum_b = sum_b + b[j+k];
				d[current_d] = abs(sum_s - sum_b);
				current_d++;
			}
		}
	}
	
	m = d[0];
	for(i = 1; i < current_d; i++) {
		if(m > d[i]) {
			m = d[i];
		}
	}
	
	printf("%d", m);
	
	return 0;
}
