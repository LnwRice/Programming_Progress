#include <stdio.h>

int main() {

     int i, j, n, a, b, x, y;

    scanf("%d %d %d %d", &a, &x, &b, &y);
	
	//printf("%d %d %d %d", a, x, b, y);
	
    for(i = 0; ; i++) {
    	
    	if(a >= b) {
        	printf("%d", a);
        	break;
		}
		
        a = a + x;
		
		//printf("%d %d %d\n", i, a, b);
		
        if(a >= b) {
        	printf("%d", b);
            break;
        }

        b = b - y;
        
		//printf("%d %d\n", a, b);
		
    }

    

    return 0;

}
