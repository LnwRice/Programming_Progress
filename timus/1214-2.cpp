#include <stdio.h>

int main() {
	
	int x, y, c;
	
	scanf("%d %d", &x, &y);
	/*
    for (int i = 0; i < x + y; i++) {
        c = x;
        x = y;
    	y = c;
    }
	*/
	/*
	if((x + y) % 2 != 0) {
		printf("%d %d\n", y, x);
		return 0;
	}
	*/
	if((x + y) % 2 != 0 && y > 0 && x > 0) {
		printf("%d %d\n", y, x);
		return 0;
	}
	
	printf("%d %d", x, y);
	
	return 0;
}