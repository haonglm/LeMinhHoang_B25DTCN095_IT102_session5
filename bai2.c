#include<stdio.h>
int main(){
	
	float a, b, x;
	printf("nhap 2 so thuc a va b: ");
	scanf("%f, %f", &a, &b);
	if(a == 0 && b == 0){
		printf("phuong trinh co vo so nghiem");
	} else if (a == 0 && b != 0){
		printf("phuong trinh vo nghiem");
	} else {
		printf("phuong trinh co nghiem duy nhat: %f",x , x = -b/a);
	}
	
	return 0;
}
