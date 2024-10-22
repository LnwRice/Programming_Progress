#include <stdio.h>

int main() {
	
	int mid_score, final_score;
	double average;
	char grade;
	
	printf("Please enter midterm score : ");
	scanf("%d", &mid_score);
	if(mid_score > 100 || mid_score < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	printf("Please enter final score : ");
	scanf("%d", &final_score);
	if(final_score > 100 || final_score < 0) {
		printf("Invalid input!!\n");
		return 0;
	}
	
	average = 1.0 * (mid_score + final_score) / 2;
	
	printf("Your score = %.2lf%%\n", average);
	
	if(average >= 80) {
		grade = 'G';
		printf("Grade = %c, Good", grade);
	}
	else if(average >= 50) {
		grade = 'P';
		printf("Grade = %c, Pass", grade);
	}
	else {
		grade = 'F';
		printf("Grade = %c, Fail", grade);
	}
	
	return 0;
}
