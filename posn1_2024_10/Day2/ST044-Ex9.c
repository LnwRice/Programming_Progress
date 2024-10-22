#include <stdio.h>
#include <string.h>

int id[100];

int main() {
	
	int b, ot, sum;
	double bonus;
	
	printf("Enter id (5 digits) : ");
	scanf("%s", id);
	if(strlen(id) != 5) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	printf("Enter base salary : ");
	scanf("%d", &b);
	
	printf("Enter ot : ");
	scanf("%d", &ot);
	
	sum = b + ot;
	
	if(sum >= 100000) {
		bonus = 1.0*sum*0.1;
		printf("bonus : %.2lf\n", bonus);
	}
	else if(sum >= 70000) {
		bonus = 1.0*sum*0.07;
		printf("bonus : %.2lf\n", bonus);
	}
	else if(sum >= 50000) {
		bonus = 1.0*sum*0.05;
		printf("bonus : %.2lf\n", bonus);
	}
	else if(sum >= 30000) {
		bonus = 1.0*sum*0.03;
		printf("bonus : %.2lf\n", bonus);
	}
	else {
		bonus = 1.0*sum*0.01;
		printf("bonus : %.2lf\n", bonus);
	}
	
	printf("Total salary : %.2lf\n", sum + bonus);
	
	return 0;
}
