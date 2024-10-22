#include <stdio.h>

char t[2400][64];

int main() {
	
	int i, j, n, k, check, a, ans;
	
	scanf("%d", &n);
	ans = 0;
	
	for(i = 0; i <= n; i++) {
		gets(t[i]);
		//printf("%s\n", t[i]);
	}
	/*
	for(i = 1; i <= n; i++) {
		printf("%s\n", t[i]);
	}
	/**/
	for(i = 1; i <= n; i++) {
		
		a = 0;
		
		for(j = i + 1; j <= n; j++) {
			
			check = 0;
			
			for(k = 0; k < 30; k++) {
				
				//printf("%d %d %c %c\n", i, j, t[i][k], t[j][k]);
				
				if(t[i][k] == t[j][k]) {
					check++;
					if(t[i][k] != 0) {
						//printf("%c %c %d\n", t[i][k], t[j][k], check);
					}
				}
				
			}
			//printf("%d %d check = %d\n", i, j, check);
			if(check >= 30) {
				a++;
				//printf("%d a = %d\n", i, a);
			}
			
		}
		
		if(a == 0) {
			ans++;
		}
		
	}
	
	ans = n - ans;
	
	printf("%d", ans);
	
	return 0;
	
}
