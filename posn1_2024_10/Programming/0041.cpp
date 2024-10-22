#include <stdio.h>

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	if(n == 1) {
		printf("2.000000");
		return 0;
	}
	
	printf("%d", n);
	if(n == 3) {
		printf(".732051");
		return 0;
	}
	if(n % 2 == 0) {
		printf(".000000");
	}
	else {
		printf(".464102");
	}
	
	
	return 0;
}
