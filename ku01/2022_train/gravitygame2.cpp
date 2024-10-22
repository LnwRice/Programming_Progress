#include <stdio.h>

char t[2400][2400], lt[2400][2400], dt[2400][2400];

int main() {
	
	int n, i, j, c;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", t[i]);
	}
	
	for(i = 0; i < n; i++) {
		
		c = 0;
		
		for(j = 0; j < n; j++) {
			
			if(t[i][j] == '#') {
				c++;
			}
			
		}
		
		for(j = 0; j < c; j++) {
			
			lt[i][j] = '#';
			
		}
		
	}
	/*
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < n; j++) {
			
			printf("%c", lt[i][j]);
			
		}
		
		printf("\n");
		
	}
	/**/
	for(i = 0; i < n; i++) {
		
		c = 0;
		
		for(j = 0; j < n; j++) {
			
			if(lt[j][i] == '#') {
				c++;
			}
			
		}
		
		for(j = n - 1; j >= n - c; j--) {
			
			dt[j][i] = '#';
			
		}
		
	}

	
	for(i = 0; i < n; i++) {
		
		for(j = 0; j < n; j++) {
			
			if(dt[i][j] == 0) {
				dt[i][j] = '.';
			}
			
			printf("%c", dt[i][j]);
			
		}
		
		printf("\n");
		
	}
	
	return 0;
	
}
