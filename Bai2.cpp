#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	char name[50];
	int age;
	float grade;
};

int main(){
	struct student student1;
	
	printf("Nhap ten cua sinh vien: ");
	fgets(student1.name,50,stdin);
	student1.name[strcspn(student1.name,"\n")] = '\0';
	
	printf("Nhap tuoi: ");
	scanf("%d",&student1.age);
	getchar();
	
	printf("Nhap diem trung binh: ");
	scanf("%f",&student1.grade);
	getchar();
	
	printf("\n---------Thong tin sinh vien---------");
	printf("\nName: %s",student1.name);
	printf("\nAge: %d",student1.age);
	printf("\nDiem trung binh: %.2f",student1.grade);

return 0;
}

