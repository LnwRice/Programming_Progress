#include <stdio.h>

int table[2000];

int n;
int arr[10];

void one(int index) {
	
	int i, j;
	
	if(index >= n) {
		
		return;
		
	}
	
	for(i = 1; i <= n; i++) {
		
		printf("%d\n", i);
		
		one(index + 1);
		
	}
	
}

int main() {
	
	n = 4;
	one(0);

	return 0;
	
}
