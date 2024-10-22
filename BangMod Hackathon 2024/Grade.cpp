#include <stdio.h>

char name[1000], s[1000];

int main() {
	
	int i, j, k, m, n, credit, score, grade, count, sum_g, sum_c;
	double a;
	
	scanf("%s", name);
	scanf("%d", &n);
	
	sum_g = 0;
	sum_c = 0;
	for(i = 0; i < n; i++) {
		scanf("%s", s);
		scanf("%d", &credit);
		sum_c = sum_c + credit;
		scanf("%d", &score);
		//printf("i = %d, score = %d\n", i, score);
		if(score >= 90) {
			grade = 4;
			printf("A\n");
		}
		else if(score >= 80) {
			grade = 3;
			printf("B\n");
		}
		else if(score >= 70) {
			grade = 2;
			printf("C\n");
		}
		else if(score >= 60) {
			grade = 1;
			printf("D\n");
		}
		else {
			grade = 0;
			printf("F\n");
		}
		grade = grade * credit;
		sum_g = sum_g + grade;
	}
	
	a = (double)sum_g/sum_c;
	
	//printf("%d %d\n", sum_g, sum_c);
	
	printf("%.1lf\n", a);
	
	return 0;
}
