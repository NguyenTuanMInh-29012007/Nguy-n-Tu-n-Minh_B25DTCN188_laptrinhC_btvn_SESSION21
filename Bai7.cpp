#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100

struct book{
    char title[50];
    char author[50];
	char bookCode[10];
	float price;	
};

void inputArray(struct book book[],int *n){
	do{
	printf("\nNhap so luong sach: ");
	scanf("%d",n);	
	getchar();	
	if(*n<1 || *n>MAX){
		printf("\nSo phan tu nhap khong hop le!");
	}
	}while(*n<1 || *n>MAX);
	
	for(int i=0;i<*n;i++){
		printf("Nhap ten sach %d: ",i+1);
		fgets(book[i].title,50,stdin);
		book[i].title[strcspn(book[i].title,"\n")] = '\0';
		
		printf("Nhap ten tac gia: ");
		fgets(book[i].author,50,stdin);
		book[i].author[strcspn(book[i].author,"\n")] = '\0';
		
		printf("Nhap ma sach: ");
		fgets(book[i].bookCode,10,stdin);
		book[i].bookCode[strcspn(book[i].bookCode,"\n")] = '\0';
		
		printf("Nhap gia tien: ");
		scanf("%f",&book[i].price);
		getchar();
	}
}

void hienthi(struct book book[],int n){
	for(int i=0;i<n;i++){
		printf("\n-------BOOK-------");
		printf("\nbook Title: %s",book[i].title);
		printf("\nbook Author: %s",book[i].author);
		printf("\nbook Code: %s",book[i].bookCode);
		printf("\nPrice: %.2f",book[i].price); 
	}
} 

void themsach(struct book book[],int *n){
	int pos;
	do{
	printf("\nNhap vi tri can them: ");
	scanf("%d",&pos);
	getchar();
	if(pos<0 || pos>*n){
		printf("\nMang da day.Vi tri them khong hop le!");
	}		
	}while(pos<0 || pos>*n);
	
	for(int i=*n-1;i>=pos;i--){
		book[i] = book[i-1];
	}
	
	printf("\nNhap new Book title: ");
	fgets(book[pos].title,50,stdin);
	book[pos].title[strcspn(book[pos].title,"\n")] = '\0';
	
	printf("Nhap new book author: ");
	fgets(book[pos].author,50,stdin);
	book[pos].author[strcspn(book[pos].author,"\n")] = '\0';	
	
	printf("Nhap new book code: ");
	fgets(book[pos].bookCode,10,stdin);
	book[pos].bookCode[strcspn(book[pos].bookCode,"\n")] = '\0';
	
	printf("Nhap new price: ");
	scanf("%f",&book[pos].price);
	getchar();
	
	(*n)++;
}

void deletBook(struct book book[],int *n){
	char code[10];

	printf("\nNhap MA sach muon xoa: ");
	fgets(code,10,stdin);
	code[strcspn(code,"\n")] = '\0';		
	
	int pos =-1;
	for(int i=0;i<*n;i++){
		if(strcmp(book[i].bookCode,code)==0){
			pos = i;
			break;
		}
	}
	if(pos ==-1){
		printf("\nKhong tim thay sach theo ma nay!");
	}else{
		for(int i=pos;i<*n-1;i++){
			book[i] = book[i+1];
		}
	(*n)--;		
	}
}

void update(struct book book[],int *n){
	char code[10];
	printf("\nNhap MA sach can cap nhat: ");
	fgets(code,10,stdin);
	code[strcspn(code,"\n")] = '\0';
	
	int found =0;
	for(int i=0;i<*n;i++){
		if(strcmp(book[i].bookCode,code)==0){
			found =1;
			
	printf("\nNhap new title: ");
	fgets(book[i].title,50,stdin);
	book[i].title[strcspn(book[i].title,"\n")] = '\0';
	
	printf("Nhap new author: ");
	fgets(book[i].author,50,stdin);
	book[i].author[strcspn(book[i].author,"\n")] = '\0';
	
	printf("Nhap new ma sach: ");
	fgets(book[i].bookCode,10,stdin);
	book[i].bookCode[strcspn(book[i].bookCode,"\n")] = '\0';	
	
	printf("Nhap new price: ");
	scanf("%f",&book[i].price);
	getchar();					
		}	
	}		
	if(found==0){
		printf("\nKhong tim thay sach theo ma do!");
	}
}

void tangBubbleSort(struct book book[],int *n){
	for(int i=0;i<*n-1;i++){
		for(int j=0;j-*n-i-1;j++){
			if(book[j].price > book[j+1].price){
				struct book temp = book[j];
				book[j] = book[j+1];
				book[j+1] = temp;
			}
		}
	}
}

void giamBubbleSort(struct book book[],int *n){
	for(int i=0;i<*n-1;i++){
		for(int j=0;j<*n-i-1;j++){
			if(book[j].price < book[j+1].price){
				struct book temp = book[j];
				book[j] = book[j+1];
				book[j+1] = temp;
			}
		}
	}
}

int linearSearch(struct book book[],int n,char title[]){
	for(int i=0;i<n;i++){
		if(strcmp(book[i].title,title)==0){
			return i;
		}
	}
	return -1;
}

int main(){
	int n=0;
	int choice;
	struct book book[100];
	
	do{
		system("cls");
		printf("\n-----------MENU-----------");
		printf("\n1.Nhap so luong va thong tin sach ");
		printf("\n2.Hien thi thong tin sach ");
		printf("\n3.Them sach vao vi tri ");
		printf("\n4.Xoa sach theo ma sach ");
		printf("\n5.Cap nhat thong tin theo ma sach ");
		printf("\n6.Sap xep sach theo gia(tang/giam)");
		printf("\n7.Tim kiem sach theo ten sach  ");
		printf("\n8.Thoat ");
		printf("\nMoi ban nhap lua chon: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:{
				inputArray(book,&n);	
				getchar();			
				break;
			}
			case 2:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
					hienthi(book,n);
					getchar();		
				}
				printf("\nNhan Ennter de tiep tuc...");
				getchar();
				break;
			}
			case 3:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
			        themsach(book,&n);
			        hienthi(book,n);
				    getchar();					
				}
				printf("\nNhan Ennter de tiep tuc...");
				getchar();					
				break;
			}
			case 4:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
					getchar();
					deletBook(book,&n);
			        hienthi(book,n);
				    getchar();					
				}
				printf("\nNhan Ennter de tiep tuc...");
				getchar();								
				break;
			}
			case 5:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
					getchar();
					update(book,&n);
					hienthi(book,n);
					getchar();
				}
				printf("\nNhan Ennter de tiep tuc...");
				getchar();									
				break;
			}
			case 6:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
					char ch;
					printf("\na.Tang theo gia tien");
					printf("\nb.Giam theo gia tien");
					printf("\nNhap lua chon ban muon: ");
					getchar();
					scanf("%c",&ch);
				
					switch(ch){
						case 'a':{
							getchar();
							tangBubbleSort(book,&n);
							hienthi(book,n);
							getchar();
							break;
						}
						case 'b':{
							getchar();
							giamBubbleSort(book,&n);
							hienthi(book,n);
							getchar();
							break;
						}
						default:
							printf("\nLua chon cua ban khong hop le!");
					}				
				}	
				printf("\nNhan Ennter de tiep tuc...");
				getchar();								
				break;
			}
			case 7:{
				if(n==0){
					printf("Loi! Can chon case 1 truoc de nhap phan tu");
				    getchar();
				}else{
				    char title[50];
				    getchar();
				    printf("\nNhap TEN sach can tim: ");
				    fgets(title,50,stdin);
				    title[strcspn(title,"\n")] = '\0';
				    
				    int index = linearSearch(book,n,title);
				    getchar();
				    
				    if(index==-1){
				    	printf("\nKhong tim thay sach do!");
					}else{
						printf("\nTim thay sach:");
						printf("\nTitle: %s",book[index].title);
						printf("\nAuthor: %s",book[index].author);
						printf("\nCodebook: %s",book[index].bookCode);
						printf("\nPrice: %f",book[index].price);
					}
				}	
				printf("\nNhan Ennter de tiep tuc...");
				getchar();								
				break;
			}
			case 8:{
				printf("\nThoat chuong trinh!");
				exit(0);
				break;
			}
			default:
				printf("\nLua chon cua ban khong hop le!");
		}
	}while(1);
return 0;
}

