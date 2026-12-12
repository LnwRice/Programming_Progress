#include <stdio.h>

int arr[100];
int i, j, k, l, m, n, c;

bool is_pass() {
	
	int i, j;
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(arr[i] == arr[j]) {
				return false;
			}
		}
	}
	
	return true;
	
}

void run(int index) {
	
	int i, j;
	
	if(index == n) {
		
		if(!is_pass()) {
			return;
		}
		
		for(j = 0; j < n; j++) {
			printf("%d", arr[j]);
		}
		printf("\n");
		return;
	}
	
	for(i = 1; i <= n; i++) {
		arr[index] = i;
		run(index + 1);
	}
	
	
	
}

int main() {
	
	scanf("%d", &n);
	
	run(0);
	
	return 0;
}
