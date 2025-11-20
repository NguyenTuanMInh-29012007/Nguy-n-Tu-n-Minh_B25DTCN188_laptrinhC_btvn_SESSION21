#include<stdio.h>
#include<stdlib.h>
#include<string.h>
    struct car{
    	char model[50];
    	int year;
    	float price;
	}; 

int main(){
    struct car mycar;
    
    printf("Nhap ten oto cua ban: ");
    fgets(mycar.model,50,stdin);
    mycar.model[strcspn(mycar.model,"\n")] = '\0';
    
    printf("Nhap nam san xuat : ");
    scanf("%d",&mycar.year);
    getchar();
    
    printf("Nhap gia tien cua xe: ");
    scanf("%f",&mycar.price);
    getchar();
    
    printf("\n--------My Car---------");
    printf("\nName My car: %s",mycar.model);
    printf("\nNam san xuat: %d",mycar.year);
    printf("\nGia tien:%.2f ",mycar.price);

return 0;
}

