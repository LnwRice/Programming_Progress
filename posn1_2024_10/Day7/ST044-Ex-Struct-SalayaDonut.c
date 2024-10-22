#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int arr[3][200];

struct donut {
	int i;
	char* name;
	int price;
};

void create_donut(struct donut* menu, int i, char* name, int price) {
	
	menu[i].i = i;
	menu[i].name = (char *)malloc(strlen(name) * sizeof(char));
	menu[i].name = name;
	menu[i].price = price;
	
}
void print_donut(struct donut* menu, int i) {
	printf("  %d.  %s (%d)\n", menu[i].i, menu[i].name, menu[i].price);
}

int main() {
	
	int i, j, k, n, m, c, sum = 0;
	
	printf("MENU\n");
	struct donut* menu;
	menu = (struct donut *)malloc(4 * sizeof(struct donut));
	if(menu == NULL) {
		printf("ERROR");
		return 1;
	}
	create_donut(menu, 1, "Choco Ring", 15);
	create_donut(menu, 2, "Mango Ring", 20);
	create_donut(menu, 3, "Special Donut", 25);
	for(i = 1; i <= 3; i++) {
		print_donut(menu, i);
	}
	for(i = 1; ; i++) {
		printf("Input number of donut and amount: ");
		scanf("%d %d", &arr[1][i], &arr[2][i]);
		if(arr[1][i] == 0 && arr[2][i] == 0) {
			break;
		}
	}
	n = i - 1;
	
	printf("\n======= Rice Donut ========\n");
	for(i = 1; i <= n; i++) {
		printf("%d  %-13s  %d\n", arr[2][i], menu[arr[1][i]].name, menu[arr[1][i]].price * arr[2][i]);
		sum += menu[arr[1][i]].price * arr[2][i];
	}
	printf("--------------------------\n");
	printf("Sub-Total         %d\n", sum);
	printf("VAT/TAX(7%%)       %.2lf\n", sum * 0.07);
	printf("Total             %.2lf", sum * 1.07);
	
	return 0;
}
