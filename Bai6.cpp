#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student{
	char name[50];
	int age;
	float grade;
};

int LinearSearch(struct student student1[],int n, char name[]){
	for(int i=0;i<n;i++){
		if(strcmp(student1[i].name, name) == 0){
			return i;
		}
	}
	return -1;
}

int main(){
	int n;
	struct student student1[100];
	
	do{
		printf("Nhap so luong: ");
    	scanf("%d",&n);	
    	getchar();
    	if(n<1 || n>100){
    		printf("\nSo phan tu nhap khong hop le!");
		}
	}while(n<1||n>100);
	
	for(int i=0;i<n;i++){
	printf("Nhap ten cua sinh vien %d:  ",i+1);
	fgets(student1[i].name,50,stdin);
	student1[i].name[strcspn(student1[i].name,"\n")] = '\0';
	
	printf("Nhap tuoi: ");
	scanf("%d",&student1[i].age);
	getchar();
	
	printf("Nhap diem trung binh: ");
	scanf("%f",&student1[i].grade);	
	getchar();	
	}

	char name[50];
	printf("\nNhap TEN sinh vien can tim: ");
	fgets(name,50,stdin);
	name[strcspn(name,"\n")] = '\0';
	
	int pos = LinearSearch(student1,n,name);
	
	if(pos !=-1){
		printf("\nTim thay sinh vien tai vi tri %d",pos+1);
		printf("\nTen: %s",student1[pos].name);
		printf("\nTuoi:%d",student1[pos].age);
		printf("\nDiem trung binh: %.2f",student1[pos].grade);					
	}else{
		printf("\nKhong tim thay sinh vien do!");
	}
	
return 0;
}

