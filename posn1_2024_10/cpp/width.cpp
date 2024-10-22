#include <stdio.h>

int main() {

    int i, j, k, n, m; 
    double w, l;
	
	printf("Enter the width : ");
    scanf("%lf", &w);
    printf("Enter the length : ");
    scanf("%lf", &l);

    printf("The area is : %.2lf", w*l);

    return 0;
}
