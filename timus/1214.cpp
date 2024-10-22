#include <stdio.h>
#include <math.h>

#define test 1

void P(int x, int y) {
    if (x > 0 && y > 0)
    {
        for (int i = 0; i < x + y; i++) {
            y = x * x + y;
            if(test == 1) {
            	printf("y = %d\n", y);
			}
            x = x * x + y;
            if(test == 1) {
            	printf("x = %d\n", x);
			}
            y = sqrt(x + y / abs(y) * -abs(y));
            if(test == 1) {
            	printf("y = %d\n", y);
			}
            
            for (int j = 0; j < 2 * y; j++)
                x -= y;
                
            if(test == 1) {
            	printf("x = %d\n\n", x);
			}
            
        }
    }
    printf("%d %d\n", x, y);
}

int main() {
	
	int a, b;
	
	scanf("%d %d", &a, &b);
	
	P(a, b);
	
	return 0;
}