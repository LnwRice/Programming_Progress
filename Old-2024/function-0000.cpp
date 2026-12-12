#include <stdio.h>
	
int mul (int a, int b) {
	if(b > 0) {
		return mul(a, b - 1) + a;		
	}
	return 0;
}	
		
int main() {
	
	int a, b, c;
	
	scanf("%d %d", &a, &b);
	
	printf("%d", mul(a, b));
	
}	
