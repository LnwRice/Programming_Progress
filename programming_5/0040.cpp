#include <stdio.h>
#include <string.h>

char arr[11][1001];
int len[11];

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		scanf("%s", arr[i]);
		len[i] = strlen(arr[i]);
	}
	
	for(i = 0; i < n; i++) {
		if(arr[i][0] == '2' && len[i] == 1) {
			printf("T\n");
			continue;
		}
		if((arr[i][len[i] - 1] - '0') % 2 == 1) {
			printf("T\n");
			continue;
		}
		printf("F\n");
	}
	
	return 0;
}