#include<stdio.h>
int main(){
	
	float x;
	float tong_tien;
	printf("nhap so khoi nuoc tieu thu: ");
	scanf("%f", &x);
	
	if(x < 0){
		printf("so lieu khong hop le");
		return 0;
	}
	if(x <= 10){
		tong_tien = x*6000;
	} else if (x >= 11 && x <= 20){
		tong_tien = 10*6000 + x*7000;
	} else if (x >= 21 && x <= 30){
		tong_tien = 10*6000 + 10*7000 + x*8500;
	} else {
		tong_tien = 10*6000 + 10*7000 + 10*8500 + x*10000;
	}
	printf("cai gia phai tra la: %f",tong_tien);
	return 0;
}
