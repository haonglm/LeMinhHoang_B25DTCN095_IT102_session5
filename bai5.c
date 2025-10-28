#include <stdio.h>

int main(){
    int tuoi;
    float giaCoBan = 20000;
    float giaThucTe;

    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 110){
        printf("Loi: Tuoi khong hop le!\n");
    } 
    if (tuoi < 6){
            giaThucTe = 0;
        } 
        else if (tuoi <= 18){
            giaThucTe = giaCoBan * 0.5;
        } 
        else if (tuoi <= 60){
            giaThucTe = giaCoBan * 1.0;
        } 
        else { 
            giaThucTe = giaCoBan * 0.7;
        }
        printf("Gia ve phai tra: %.0f VND\n", giaThucTe);

    return 0;
}

