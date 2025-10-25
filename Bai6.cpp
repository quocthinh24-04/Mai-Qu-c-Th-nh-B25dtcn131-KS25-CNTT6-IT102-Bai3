#include <stdio.h>

int main() {
    float canhDay, chieuCao, dienTich;
    printf("--- TINH DIEN TICH TAM GIAC ---\n");
    printf("Nhap do dai canh day: ");
    scanf("%f", &canhDay);  
    printf("Nhap chieu cao: ");
    scanf("%f", &chieuCao);
    dienTich = (canhDay * chieuCao) / 2;
    printf("\n--- KET QUA ---\n");
    printf("Dien tich tam giac la: %.2f", dienTich);

    return 0;
}
