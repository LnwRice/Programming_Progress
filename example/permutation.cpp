#include <stdio.h>

int table[2000];

int n, count = 0;
int arr[10];

void run(int index) {
	int i, j;

	if(index == n) {
		for(i = 0; i < n; i++) {
			for(j = i + 1; j < n; j++) {
				if(arr[i] == arr[j]) {
					return;
				}
			}
		}
		
		for(i = 0; i < n; i++) {
			printf("%d", arr[i] + 1);
		}
		printf("\n");
		
		return;
	}

	for(i = 0; i < n; i++) {
		arr[index] = i;
		//printf("index = %d arr = %d\n", index, arr[index]);
		run(index + 1);
		//printf("\n");
	}
}

int main() {
	
	//n = 4;
	scanf("%d", &n);
	run(0);
	
	return 0;
	
}
