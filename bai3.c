#include<stdio.h>
int main(){
	
	float point;
	printf("nhap diem trung binh(0-10): ");
	scanf("%f", &point);
	if(point < 0 || point > 10){
		printf("nhap diem khong dung");
		return 0;
	}
	if(point >= 0 && point < 5){
		printf("hoc luc yeu");
	} else if (point >= 5 && point < 6.5){
		printf("hoc luc trung binh");
	} else if (point >= 6.5 && point < 8){
		printf("hoc luc kha");
	} else {
		printf("hoc luc gioi");
	}
	
	return 0;
}
