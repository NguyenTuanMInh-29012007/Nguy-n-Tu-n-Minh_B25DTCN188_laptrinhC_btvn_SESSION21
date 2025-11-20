#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Address{
	char street[100];
	char city[50];
	int zip;
};

struct person{
	char name[50];
	int age;
	struct Address addr;
};

int main(){
    struct person person1;
    
    printf("Nhap ten nguoi dung: ");
    fgets(person1.name,50,stdin);
    person1.name[strcspn(person1.name,"\n")] = '\0';
    
    printf("Nhap tuoi: ");
    scanf("%d",&person1.age);
    getchar();
    
    printf("Nhap ten duong , pho sinh song: ");
    fgets(person1.addr.street,50,stdin);
    person1.addr.street[strcspn(person1.addr.street,"\n")] ='\0';
    
    printf("Nhap ten thanh pho sinh song: ");
    fgets(person1.addr.city,50,stdin);
    person1.addr.city[strcspn(person1.addr.city,"\n")] = '\0';
    
    printf("Nhap ma buu dien: ");
    scanf("%d",&person1.addr.zip);
    getchar();
    
    printf("\n--------Thong tin sinh vien-----------");
    printf("\nName: %s",person1.name);
    printf("\nAge: %d",person1.age);
    printf("\nStreet: %s",person1.addr.street);
    printf("\nCity: %s",person1.addr.city);
    printf("\nZip: %d",person1.addr.zip);


return 0;
}

