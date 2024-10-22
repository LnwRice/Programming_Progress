#include <stdio.h>

int main() {
	
	int a, b, c, Lnw;
	
	scanf("%d %d %d", &a, &b, &c);
	
	Lnw = a + b + c;
	
	if(Lnw >= 80) {
		printf ("A\n");
	}
	else if(Lnw >= 75) {
		printf ("B+\n");
	}
	else if(Lnw >= 70) {
		printf ("B\n");
	}
	else if(Lnw >= 65) {
		printf ("C+\n");
	}
	else if(Lnw >= 60) {
		printf ("C\n");
	}
	else if(Lnw >= 55) {
		printf ("D+\n");
	}
	else if(Lnw >= 50) {
		printf ("D\n");
	}
	else {
		printf ("F\n");
	}
	
	return 0;
	
}

