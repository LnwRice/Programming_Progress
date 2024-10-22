#include <stdio.h>

int main() {
	
	int c;
	
	printf("Enter integer 1 or 2 or 3 : ");
	scanf("%d", &c);
	
	switch(c) {
		case 1: printf("ONE\n"); 
			return 0;
		case 2: printf("TWO\n"); 
			break;
		case 3: printf("THREE\n"); 
			break;
		default: printf("Out of range");
	}
	printf("Goodbye");
	
	return 0;
}


/*

(x ? if True return something : if False return something)

switch(variable or an integer expression) {
	case value: do something;
	case value:
		.
		.
		.

}

default = else
(alway do)

*/
