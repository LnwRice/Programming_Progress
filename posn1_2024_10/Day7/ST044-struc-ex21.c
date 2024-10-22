#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Address {
	char street[50];
	char city[30];
	char zipCode[10];
};

struct Student {
	char name[50];
	int age;
	float grade;
	struct Address address;
};

struct Student student1;

void print_student() {
	printf("student name : %s\ngrade : %.1f\nage : %d\n", student1.name, student1.grade, student1.age);
	printf("Address\ncity : %s\nstreet : %s\nzipCode : %s\n", student1.address.city, student1.address.street, student1.address.zipCode);
}


int main() {
	
	int i, j, k;
	
	strcpy(student1.name, "Rice");
	//student1.name = "Rice";
	student1.grade = 4.0;
	student1.age = 16;
	/*
	student1.address.city = "Bangkok";
	student1.address.street = "Bangrak";
	student1.address.zipCode = "10500";
	*/
	strcpy(student1.address.city, "Bangkok");
	strcpy(student1.address.street, "Bangrak");
	strcpy(student1.address.zipCode, "10500");
	
	print_student();
	
	return 0;
}
