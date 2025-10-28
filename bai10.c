#include <stdio.h>

int main(){
    int kWh, loai, tienDien = 0;
    float phuPhi, tongTien;
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &kWh);
    printf("Nhap loai ho tieu dung (1:Gia dinh, 2:Kinh doanh, 3:San xuat): ");
    scanf("%d", &loai);

    if(kWh <= 50)
        tienDien = kWh * 1500;
    else if(kWh <= 100)
        tienDien = 50*1500 + (kWh-50)*2000;
    else if(kWh <= 200)
        tienDien = 50*1500 + 50*2000 + (kWh-100)*2500;
    else
        tienDien = 50*1500 + 50*2000 + 100*2500 + (kWh-200)*3000;

    switch(loai){
        case 1:
            phuPhi = 0.05;
            break;
        case 2:
            phuPhi = 0.10;
            break;
        case 3:
            phuPhi = 0.15;
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }

    tongTien = tienDien + tienDien * phuPhi;
    printf("Tien dien phai tra: %.0f VND\n", tongTien);

    return 0;
}
