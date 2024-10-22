#include <stdio.h>

int arr[10000];
int tmp[11];

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%d", &arr[i]);
		tmp[arr[i]]++;
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < 10; j++) {
			if(i == 0 && j == 0) {
				continue;
			}
			if(tmp[j] > 0) {
				printf("%d", j);
				tmp[j]--;
				break;
			}
		}
	}
	
	return 0;
}
