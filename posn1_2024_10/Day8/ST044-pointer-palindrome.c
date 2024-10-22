#include <stdio.h> 
#include <string.h>

char str[1001][1001];

void check(char* start, char* end) {
	int i;
	for(i = 0; start+1 < end-i-1; i++) {
		if(*(start+i) <='Z' && *(start+i) >= 'A') {
			*(start+i) = (*(start+i)) - 'A' + 'a';
		}
		if(*(start+i) != *(end-i-1)) {
			//printf("%c %c\n", *(end-i-1), *(start+i));
			printf("no\n");
			return;
		}
	}
	printf("yes\n");
	return;
}

int main() {
	
	int i, j, k, n;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++) {
		scanf("%s", str[i]);
	}
	
	for(i = 0; i < n; i++) {
		check(&str[i][0], &str[i][strlen(str[i])]);
	}
	
	return 0;
}
