#include <stdio.h>

int Lnw[2000];

int main() {
	
	int L, N, i, j, ans;
	
	scanf("%d %d", &L, &N);	
	
	j = 2;
	
	Lnw[1] = 1;
	
	for(i = 2; i <= 1000; i++) {
		
		Lnw[i] = Lnw[i - 1] + j;
		
		j++;   	
		
	}
	
	ans = 0;
	
	for(i = L; i <= 1000; i = i + L) {
		
		if(N > Lnw[i]) {
			
			ans++;
			
		}
		else if(N <= Lnw[i]) {
			
			ans++;
			
			break;
			
		}
		
	}
	
	printf("%d\n", ans);
	
	return 0;
	
}
