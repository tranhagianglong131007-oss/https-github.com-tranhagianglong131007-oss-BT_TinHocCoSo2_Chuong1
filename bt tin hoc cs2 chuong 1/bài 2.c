#include<stdio.h>


int main (){
	int x;
	int y;
	int tong =0, hieu =0, tich, thuong;
	int phanDu;
	printf("Nhap vao so nguyen x: ");
	scanf("%d",&x);
	printf("Nhap vao so nguyen y: ");
	scanf("%d",&y);
	
	tong = x+y;
	hieu = x-y;
	tich = x*y;
	thuong = x/y;
	phanDu = x%y;
	printf("Tong cua 2 so nguyen la : %d \n",tong);
	printf("Hieu cua 2 so nguyen la : %d \n",hieu);
	printf("Tich cua 2 so nguyen la : %d \n",tich);
	printf("Thuong cua 2 so nguyen la : %d \n",thuong);
	printf("Phan du cua 2 so nguyen la : %d \n",phanDu);
	
	if (x>y){
		printf(" x lon hon y\n");
	}else if (x < y){
		printf("x nho hon y \n");
	}else {
		printf("x bang y \n");
	}
	
	return 0;
}
	
	
