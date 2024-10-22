#include <stdio.h>

char str[100], len;

int search(int start, int end) {
	int i, j, c, count = 0;
	for(i = 0; i < len - (end - start) + 1; i++) {
		c = 1;
		for(j = start; j < end; j++) {
			if(str[i + j - start] != str[j]) {
				c = 0;
				break;
			}
		}
		if(c) {
			count++;
		}
	}
	return count;
}

int main() {
	
	int i, j, k, M = 0, start, end, c;
	
	scanf("%s", str);
	
	for(len = 0; str[len] != 0; len++);
	
	for(i = 0; i < len; i++) {
		for(j = len; j > i + 1; j--) {
			c = search(i, j);
			if(M < c) {
				M = c;
				start = i;
				end = j;
			}
		}
	}
	
	for(i = start; i < end; i++) {
		printf("%c", str[i]);
	}
	
	return 0;
}
