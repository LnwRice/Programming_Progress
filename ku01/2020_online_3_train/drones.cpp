#include <stdio.h>

int Ln[2000];

int main() {
	
	int b, N, i, T, k, j, M, ans;
	
	scanf("%d", &N);
	
	for(i = 1; i <= N; i++) {
		
		scanf("%d", &Ln[i]);

	}

	for(i = 1; i <= N; i++) {
		
		for(j = (i + 1	); j <= N; j++) {
			
			if(Ln[i] < Ln[j]) {
			
				T = Ln[i];
				
				Ln[i] = Ln[j];
				
				Ln[j] = T;
			
			}
			
		}
		
	}
	
	int one_index = 1, etc_index = 1, etc_count = 0;
	ans = 0;
	for(i = 1; i <= N; i++) {
		if(one_index * Ln[i] < etc_index * 2 * Ln[i]) {
			ans += (one_index * Ln[i]);
			one_index++;
		} else {
			ans += (etc_index * 2 * Ln[i]);
			etc_count++;
			if(etc_count == 9) {
				etc_count = 0;
				etc_index++;
			}
		}
	}

	/*
	T = N % 10;

	k = N/10;

	if(T != 0) {
		
		k = k + 1;
		
	}

	j = 1;

	M = 0;

	ans = 0;

	b = 1;

	for(i = 1; i <= k; i++) {
		
		while(j <= N) {
				
			M = M + Ln[j];
			
			j++;
			
			if(j % 10 == 1) { 
			
				break;
			
			}
			
		}
	
		ans = ans + (((M * i) * 2) - Ln[b]);
	
		M = 0;
	
		b = b + 10;
	
	}
	*/

		printf("%d", ans);
	
	return 0;

}
