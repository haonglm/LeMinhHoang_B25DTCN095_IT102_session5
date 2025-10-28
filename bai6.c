#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("Nhap so thu nhat (a): ");
    scanf("%f", &a);
    printf("Nhap so thu hai (b): ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op); 

    switch (op) {
        case '+':
            printf("Ket qua: %.2f\n", a + b);
            break;
        case '-':
            printf("Ket qua: %.2f\n", a - b);
            break;
        case '*':
            printf("Ket qua: %.2f\n", a * b);
            break;
        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0\n");
            else
                printf("Ket qua: %.2f\n", a / b);
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}

