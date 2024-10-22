#include <stdio.h>

char str[1001];
int M, len, mid_index;

int check(int index) {
	int c;
	for(int i = 1; index - i >= 0 && index + i < len; i++) {
		if(str[index - i] == str[index + i]) {
			c++;
		}
	}
	if(c > M) {
		M = c;
		mid_index = index;
	}
	return c;
}

void run(int start, int end) {
	int mid = (start + end) / 2;
	if(mid <= start || mid == 0 || mid == len) {
		return;
	}
	int c = check(mid);
	run(mid - c, mid);
	//run(mid, end);
}

int main() {
	
	int i, j, k;
	scanf("%s", str);
	for(len = 0; str[len] != 0; len++);
	run(0, len);
	
	for(i = mid_index - M; i <= mid_index + M; i++) {
		printf("%c", str[i]);
	}
	
	return 0;
}
