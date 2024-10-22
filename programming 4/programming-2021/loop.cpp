#include <stdio.h>

int a[10];

void tk(int index) {
	int i;
	
	if(index == 5) {
		
		for(i = 0; i < index; i++) {
			printf("%d", a[i]);
		}
		printf("\n");
		return;
	}
	
	for(i = 1; i <= 5; i++) {
		a[index] = i;
		tk(index + 1);
	}
}

int main() {
	int i, j, k;
	
	/*
	for(i = 0; i < 2; i++) {
		for(j = 0; j < 2; j++) {
			for(k = 0; k < 2; k++) {
				printf("%d%d%d\n", i, j, k);
			}
		}
	}
	*/
	
	tk(0);

	return 0;	
}
