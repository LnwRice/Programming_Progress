#include <stdio.h>

char t[2400][12], target;
int check[2400];

int main () {
	
	int i, j, n;
	
	scanf("%d", &n);
	
	for(i = 0; i <= n; i++) {
		gets(t[i]);
		//printf("%s\n", t[i]);
		//why 0 - n?
	}
	
	scanf("%c", &target);
	
	for(i = 0; i <= n; i++) {
		
		//printf("%c\n", t[i][0]);
		
		if(t[i][0] == target) {
			check[t[i][1]]++;
			
			//printf("%d %c %d\n", t[i][0], t[i][1], i);
			
		}
	}
	
	for(i = 97; i < 123; i++) {
		
		if(check[i] != 0) {
			for(j = 0; j < check[i]; j++) {
				printf("%c", target);
				printf("%c\n", i);
			}
		}
		
		
	}
	
	return 0;
	
}
