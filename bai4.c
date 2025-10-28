#include<stdio.h>
int main(){
	
	float income, tax_must_pait, tax;
	printf("nhap thu nhap 1 thang (trieu): ");
	scanf("%f",&income);
	if(income < 0){
		printf("so tien khong hop le");
	}
	//cong thuc tinh
	tax_must_pait = income * (tax/100);
	//tinh thue
	if(income <= 5){
		tax_must_pait = income * (5.0/100.0);
	} else if(income > 5 && income <= 10){
		tax_must_pait = income * (10.0/100.0);
	} else {
		tax_must_pait = income * (15.0/100.0);
	}
	printf("thue thu nhap phai dong: %.2f",tax_must_pait);
	
	return 0;
}
