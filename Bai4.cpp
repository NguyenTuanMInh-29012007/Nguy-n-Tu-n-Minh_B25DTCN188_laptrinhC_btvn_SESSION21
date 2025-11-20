#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	int n;
	struct book book[100];
	
	do{
		printf("Nhap so luong: ");
    	scanf("%d",&n);	
    	getchar();
    	if(n<1 || n>100){
    		printf("\nSo phan tu nhap khong hop le!");
		}
	}while(n<1||n>100);
	
	for(int i=0;i<n;i++){
	printf("\nNhap ten cua sach: ");
	fgets(book[i].title,50,stdin);
	book[i].title[strcspn(book[i].title,"\n")] = '\0';
	
	printf("Nhap ten tac gia: ");
	fgets(book[i].author,50,stdin);
	book[i].author[strcspn(book[i].author,"\n")] = '\0';
	
	printf("Nhap gia tien: ");
	scanf("%f",&book[i].price);
	getchar();		
	}

	for(int i=0;i<n;i++){
	printf("\n---------Thong tin Book thu %d---------",i+1);
	printf("\nTen sach: %s",book[i].title);
	printf("\nTen tac gia: %s",book[i].author);
	printf("\nGia tien: %.2f",book[i].price);		
	}
	
return 0;
}

