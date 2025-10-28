#include<stdio.h>
int main(){
	
	char word;
	printf("nhap vao 1 ky tu duy nhat: ");
	scanf("%c",&word);
	if(word >= 'a' && word <= 'z'){
		printf("chu hoa tuong ung la: %c", word - 32);
	} else if(word >= 'A' && word <= 'Z'){
		printf("chu thuong tuong ung: %c", word + 32);
	} else {
		printf("khong phai chu cai");
	}
	
	return 0;
}
