#include <stdio.h>

int main() {
	
	int sc1, sc2, sc3, sc4;
	double average;
	
	printf("Enter score 1 : ");
	scanf("%d", &sc1);
	if(sc1 > 100 || sc1 < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	printf("Enter score 2 : ");
	scanf("%d", &sc2);
	if(sc2 > 100 || sc2 < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	printf("Enter score 3 : ");
	scanf("%d", &sc3);
	if(sc3 > 100 || sc3 < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	printf("Enter score 4 : ");
	scanf("%d", &sc4);
	if(sc4 > 100 || sc4 < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	average = sc1 + sc2 + sc3 + sc4;
	average /= 1.0*4;
	
	printf("%.2lf\n", average);
	
	return 0;
}
