#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define n 2
#define m 10

struct book {
	char title[101];
	char author[51];
	int pages;
	float price;
};

struct library {
	char name[101];
	struct book* list;
	int numBooks;
};

struct library* libr;

void print_book(struct library libr) {
	int i;
	for(i = 1; i <= m; i++) {
		if(libr.list[i].title[0] == '0') {
			break;
		}
		printf("Book %d name : %s\nauthor : %s\n pages : %d\n", i, libr.list[i].title, libr.list[i].author, libr.list[i].pages);
	}
}

void print_libr() {
	int i;
	for(i = 1; i <= n; i++) {
		printf("Library %d\nname : %s\nnumBooks : %d\n", i, libr[i].name, libr[i].numBooks);
		print_book(libr[i]);
		printf("-------------------\n");
	}
	
}

void find_max() {
	int i, M = -1, index;
	for(i = 1; i <= n; i++) {
		if(M < libr[i].numBooks) {
			M = libr[i].numBooks;
			index = 1;
		}
	}
	printf("Max : %s, %d\n", libr[index].name, M);
}

void find_author() {
	int i, j;
	char str[101];
	printf("Enter author name : ");
	scanf("%s", str);
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= m; j++) {
			if(strcmp(libr[i].list[j].author, str) == 0) {
				printf("%s from %s\n", libr[i].list[j].title, libr[i].name);
			}
		}
	}
}

int main() {
	
	int i, j, k, c;
	
	libr = (struct library *)malloc((n + 1) * sizeof(struct library));
	for(i = 0; i <= n + 1; i++) {
		libr[i].list = (struct book *)malloc((m + 1) * sizeof(struct book));
	}
	
	for(i = 1; i <= n; i++) {
		printf("Library %d name : ", i);
		libr[i].numBooks = 10;
		scanf("%s", libr[i].name);
		for(j = 1; j <= 10; j++) {
			printf("Enter title %d (type 0 to skip library %d) : ", j, i);
			scanf("%s", libr[i].list[j].title);
			if(libr[i].list[j].title[0] == '0') {
				printf("END library %d", i);
				libr[i].numBooks = j - 1;
				break;
			}
			printf("Enter author %d : ", j);
			scanf("%s", libr[i].list[j].author);
			printf("Enter pages %d : ", j);
			scanf("%d", &libr[i].list[j].pages);
			printf("Enter price %d : ", j);
			scanf("%f", &libr[i].list[j].price);
		}
		printf("\n");
	}
	
	printf("\n");
	printf("Library info :\n");
	print_libr();
	printf("\nFind the Library with the most books\n");
	find_max();
	printf("\nFind Book\n");
	find_author();
	
	return 0;
}
