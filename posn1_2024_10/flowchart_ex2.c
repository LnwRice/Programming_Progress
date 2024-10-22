#include <stdio.h>

int main() {
	
	int n;
	printf("Enter number : ");
	scanf("%d", &n);
	if(n >= 5) {
		printf("Pass");
	}
	else {
		printf("Fail");
	}
	
	return 0;
}
