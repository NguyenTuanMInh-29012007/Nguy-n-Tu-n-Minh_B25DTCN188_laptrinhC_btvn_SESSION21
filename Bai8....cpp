#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 1000

struct product{
	char maSpham[10];
	char nameSpham[50];
	float importPrice; 
	float sellingPrice;  
	int quantity;       
};

struct product product[MAX];
int n = 0;
float revenue = 0;


int findProduct(char code[]){
	for(int i=0;i<n;i++){
		if(strcmp(product[i].maSpham, code)==0){
			return i;
		}
	}
	return -1;
}


void inputArray(){
	do{
		printf("\nNhap so luong san pham: ");
		scanf("%d",&n);
		getchar();
		if(n<1 || n>MAX){
			printf("\nSo luong khong hop le!");
		}
	}while(n<1 || n>MAX);

	for(int i=0;i<n;i++){
		printf("\nNhap ten san pham %d: ",i+1);
		fgets(product[i].nameSpham,50,stdin);
		product[i].nameSpham[strcspn(product[i].nameSpham,"\n")] = '\0';

		printf("Nhap ma san pham: ");
		fgets(product[i].maSpham,10,stdin);
		product[i].maSpham[strcspn(product[i].maSpham,"\n")] = '\0';

		printf("Nhap gia nhap: ");
		scanf("%f",&product[i].importPrice);
		printf("Nhap gia ban: ");
		scanf("%f",&product[i].sellingPrice);
		printf("Nhap so luong: ");
		scanf("%d",&product[i].quantity);
		getchar();

	
		revenue -= product[i].quantity * product[i].importPrice;
	}
}


void hienthi(){
	if(n==0){
		printf("\nChua co san pham nao!\n");
		return;
	}
	for(int i=0;i<n;i++){
		printf("\n-------Product %d-------",i+1);
		printf("\nTen san pham: %s",product[i].nameSpham);
		printf("\nMa san pham: %s",product[i].maSpham);
		printf("\nGia Nhap: %.2f",product[i].importPrice);
		printf("\nGia Ban: %.2f",product[i].sellingPrice);
		printf("\nSo luong: %d\n",product[i].quantity); 
	}
}


void inputOne(){
	char code[10];
	printf("\nNhap ma san pham: ");
	fgets(code,10,stdin);
	code[strcspn(code,"\n")] = '\0';

	int pos = findProduct(code);
	if(pos != -1){ 
		int sl;
		printf("\nSan pham da ton tai! Nhap so luong them: ");
		scanf("%d",&sl);
		getchar();
		product[pos].quantity += sl;
		revenue -= sl * product[pos].importPrice;
	}else{
		struct product p;
		strcpy(p.maSpham,code);

		printf("Nhap ten san pham: ");
		fgets(p.nameSpham,50,stdin);
		p.nameSpham[strcspn(p.nameSpham,"\n")] = '\0';

		printf("Nhap gia nhap: ");
		scanf("%f",&p.importPrice);
		printf("Nhap gia ban: ");
		scanf("%f",&p.sellingPrice);
		printf("Nhap so luong: ");
		scanf("%d",&p.quantity);
		getchar();

		product[n++] = p;
		revenue -= p.quantity * p.importPrice;
	}
}


void update(){
	char code[10];
	printf("\nNhap ma san pham can cap nhat: ");
	fgets(code,10,stdin);
	code[strcspn(code,"\n")] = '\0';

	int pos = findProduct(code);
	if(pos==-1){
		printf("\nKhong tim thay san pham!");
		return;
	}

	printf("\nNhap ten moi: ");
	fgets(product[pos].nameSpham,50,stdin);
	product[pos].nameSpham[strcspn(product[pos].nameSpham,"\n")] = '\0';

	printf("Nhap gia nhap moi: ");
	scanf("%f",&product[pos].importPrice);
	printf("Nhap gia ban moi: ");
	scanf("%f",&product[pos].sellingPrice);
	printf("Nhap so luong moi: ");
	scanf("%d",&product[pos].quantity);
	getchar();
}


void sortProduct(){
	int ch;
	printf("\n1. Tang dan\n2. Giam dan\nLua chon: ");
	scanf("%d",&ch);
	getchar();

	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if((ch==1 && product[i].sellingPrice > product[j].sellingPrice) ||
			   (ch==2 && product[i].sellingPrice < product[j].sellingPrice)){
				struct product temp = product[i];
				product[i] = product[j];
				product[j] = temp;
			}
		}
	}
	printf("\nSap xep thanh cong!");
}


void search(){
	char text[50];
	printf("\nNhap ten hoac ma san pham can tim: ");
	fgets(text,50,stdin);
	text[strcspn(text,"\n")] = '\0';

	int found = 0;
	for(int i=0;i<n;i++){
		if(strstr(product[i].nameSpham,text) || strstr(product[i].maSpham,text)){
			printf("\n---Tim thay---\n");
			printf("Ten: %s\nMa: %s\nSL: %d\n", product[i].nameSpham, product[i].maSpham, product[i].quantity);
			found = 1;
		}
	}
	if(!found) 
	printf("\nKhong tim thay!");
}


void sell(){
	char code[10];
	printf("\nNhap ma san pham can ban: ");
	fgets(code,10,stdin);
	code[strcspn(code,"\n")] = '\0';

	int pos = findProduct(code);
	if(pos==-1){
		printf("\nSan pham khong ton tai!");
		return;
	}

	if(product[pos].quantity == 0){
		printf("\nSan pham het hang!");
		return;
	}

	int sl;
	printf("\nNhap so luong muon ban: ");
	scanf("%d",&sl);
	getchar();

	if(sl > product[pos].quantity){
		printf("\nKhong con du hang!");
	}else{
		product[pos].quantity -= sl;
		revenue += sl * product[pos].sellingPrice;
		printf("\nBan thanh cong!");
	}
}


void showRevenue(){
	printf("\nDoanh thu hien tai = %.2f\n", revenue);
}


int main(){
	int choice;
	do{
		printf("\n=========== MENU ===========");
		printf("\n1. Nhap danh sach san pham");
		printf("\n2. Hien thi danh sach");
		printf("\n3. Nhap them san pham");
		printf("\n4. Cap nhat san pham");
		printf("\n5. Sap xep theo gia");
		printf("\n6. Tim kiem san pham");
		printf("\n7. Ban san pham");
		printf("\n8. Hien doanh thu");
		printf("\n9. Thoat");
		printf("\n============================");
		printf("\nMoi ban chon: ");
		scanf("%d",&choice);
		getchar();

		switch(choice){
			case 1: inputArray(); break;
			case 2: hienthi(); break;
			case 3: inputOne(); break;
			case 4: update(); break;
			case 5: sortProduct(); break;
			case 6: search(); break;
			case 7: sell(); break;
			case 8: showRevenue(); break;
			case 9: 
				printf("\nCam on ban da su dung chuong trinh!\n");
				exit(0);
			default:
				printf("\nLua chon khong hop le!");
		}
	}while(1);

	return 0;
}
