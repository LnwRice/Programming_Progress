#include <stdio.h>

char x[20000];

int main() {
	
	int i, c, s;
	
	scanf("%s", x);
	
	i = 0;
	
	s = 0;
	
	c = 0;
	
	while(x[i] != 0) {
		
		if(x[i] >= 'a' && x[i] <= 'z') {
			
			s++;	
			
		}
		
		if(x[i] >= 'A' && x[i] <= 'Z') {
			
			c++;
			
		}
		
		i++;
		
	}
	
	if(s > 0 && c == 0) {
		
		printf("All Small Letter");
		
	}
	
	if(c > 0 && s == 0) {
		
		printf("All Capital Letter");
		
	}
	
	if(c > 0 && s > 0) {
		
		printf("Mix");
		
	}
	
	return 0;
	
}
