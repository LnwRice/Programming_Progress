#include <stdio.h>

int main() {
	
	double area, baht;
	
	printf("Please input area : ");
	scanf("%lf", &area);
	
	if(area < 0) {
		printf("Error\n");
		return 0;
	}
	else if(area < 80) {
		baht = 12.5;
	}
	else if(area <= 200) {
		baht = 10;
	}
	else if(area <= 400) {
		baht = 7.5;
	}
	else {
		baht = 5;
	}
	
	printf("Total service costs : %.0lf baht", area*baht);
	
	
	return 0;
}
