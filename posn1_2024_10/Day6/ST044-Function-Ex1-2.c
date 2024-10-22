#include <stdio.h>

char name[1000];

void run(double kg, double cm) {
	double m = cm / 100;
	double ans;
	ans = kg/m/m;
	printf("BMI = %.2lf", ans);
}

int main() {
	
	int i, j, k, n, c, cm, kg;
	double m, ans;
	
	scanf("%s %d %d", name, &kg, &cm);
	
	printf("Hello, %s\n", name);
	
	run(kg, cm);
	
	return 0;
}


