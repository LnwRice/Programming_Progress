#include <stdio.h>

int main() {
	
	int a, b, ans, i, c;
	
	ans = 0;
	
	scanf("%d %d", &a, &b);
	/*
	while(a > 1) {
		
		if(a % 2 == 1) {
			a = a/2 + 1;
			ans++;
		}
		else {
			a = a/2;
			ans++;
		}
		
	}
	
	while(b > 1) {
		
		if(b % 2 == 1) {
			b = b/2 + 1;
			ans++;
		}
		else {
			b = b/2;
			ans++;
		}
		
	}
	*/
	
	ans = a * b - 1;
	
	if(ans % 2 == 1) {		
		printf("[:=[first]");		
	}
	else {
		printf("[second]=:]");
	}
	
	return 0;
	
}
