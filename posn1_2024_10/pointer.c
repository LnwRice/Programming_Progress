#include <stdio.h>

char* str;

int main() {
	
	char a;
	
	scanf("%c", &a);
	
	char *c; 
	c = &a;
	
	//printf("%d %d", a, *c);
	
	str = (char *)malloc(9 * sizeof(char));
	strcpy(str, "Rice");
	
	printf("%c", str[0]);
	
	return 0;
}
