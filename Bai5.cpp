#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct product{
	char name[50];
	float price;
	int quantity;
};

float tong(struct product product[],int n){
	float sum=0;
	for(int i=0;i<n;i++){
		sum = sum + product[i].price*product[i].quantity;
	}
	return sum;
}

int main(){
	int n;
	struct product product[100];
	
	do{
	printf("Nhap so danh muc: ");
	scanf("%d",&n);
	getchar();
	if(n<1 || n>1000){
		printf("\nSo luong vua nhap khong hop le");
	}		
	}while(n<1 || n>1000);
	
    for(int i = 0; i < n; i++){
        printf("\nNhap ten san pham: ");
        fgets(product[i].name, 50, stdin);
        product[i].name[strcspn(product[i].name, "\n")] = '\0';

        printf("Nhap gia san pham: ");
        scanf("%f",&product[i].price);

        printf("Nhap so luong san pham: ");
        scanf("%d",&product[i].quantity);
        getchar(); 
    }	
 
 printf("\nTong gia tri cua tat ca cac san pham: %.2f",tong(product,n));

return 0;
}

