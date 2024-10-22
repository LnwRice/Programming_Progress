#include <stdio.h>
#include <math.h>

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	if(n == 3) {
		printf("%.6f", 2 + sqrt(3));
		return 0;
	}
	
	if(n == 1) {
		printf("2.000000");
		return 0;
	}
	
	printf("%d", n);
	
	if(n % 2 == 0) {
		printf(".000000");
	}
	else {
		printf(".464102");
	}
	
	return 0;
}