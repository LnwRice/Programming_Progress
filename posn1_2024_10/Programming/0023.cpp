#include <stdio.h>

int month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
char one[10][10] =  {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

int main() {
	
	int i, j, k, n, m, d, day = 4;
	
	scanf("%d %d", &d, &m);
	
	for(i = 0; i < m - 1; i++) {
		day += month[i];
	}
	
	day += d - 1;
	day %= 7;
	printf("%s", one[day]);
	
	return 0;
}
