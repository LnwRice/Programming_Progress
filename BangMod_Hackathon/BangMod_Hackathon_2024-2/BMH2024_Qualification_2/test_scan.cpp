#include <stdio.h>

char str[100];

int arr[10000];

int main() {
	
	int i, j, k, m, n, c;
	
	for(i = 0, j = 0; ; i++) {
		str[i] = getchar();
		if(str[i] == ' ' || str[i] == '\n') {
			sscanf(str, "%d", &arr[j]);
			j++;
			if(str[i] == '\n') {
				break;
			}
			i = -1;
		}
	}
	
	for(i = 0; arr[i] != 0; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
