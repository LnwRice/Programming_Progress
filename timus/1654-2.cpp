#include <stdio.h>

char arr[200001];

int main() {
	
	int i, j, k, l, m, n, c;
	
	scanf("%s", arr);
	
	for(i = 0; arr[i+1] != 0; i++) {
		k = i + 1;
		for(j = i; j >= 0; j--) {
			while(arr[j] == 1) {
				j--;
			}
			if(j == -1) {
				break;
			}
			while(arr[k] == 1) {
				k++;
			}
			if(arr[k] == 0) {
				break;
			}
			
			if(arr[j] == arr[k]) {
				arr[j] = 1;
				arr[k] = 1;
			}
			else {
				break;
			}
			
			k++;
		}
	}
	
	for(i = 0; arr[i] != 0; i++) {
		if(arr[i] != 1) {
			printf("%c", arr[i]);
		}
	}
	
	return 0;
}
