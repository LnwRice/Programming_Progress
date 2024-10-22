#include <stdio.h>

char name[1000], surname[1000], s[1000];

int main() {
	
	scanf("%s %s %s", name, surname, s);
	
	if(s[0] == 'm' || s[0] == 'M') {
		printf("Mr.%s %s", name, surname);
	}
	else if(s[0] == 'F' || s[0] == 'f') {
		printf("Ms.%s %s", name, surname);
	}
	else {
		printf("Error");
	}
	
	return 0;
}
