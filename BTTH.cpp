#include <stdio.h>
#include <math.h>

int main() {
    float a, b;
    float S;
    printf("--- TINH GIA TRI BIEU THUC PHUC HOP ---\n");
    printf("Nhap a (so nguyen duong): ");
    scanf("%f", &a);
    printf("Nhap b (so nguyen duong): ");
    scanf("%f", &b);
    if (a <= 0 || b <= 0) {
        printf("Loi: a va b phai la so nguyen duong lon hon 0.\n");
        return 1;
    }
    float tuSo1 = sqrt(a * a + b * b);
    float mauSo1 = a + b;
    float P1 = tuSo1 / mauSo1;
    float tuSo2 = sqrt(a) + sqrt(b);
    float mauSo2 = a * b;
    float P2 = tuSo2 / mauSo2;
    S = P1 + P2;
    printf("\n--- KET QUA ---\n");
    printf("Gia tri bieu thuc S = %.2f\n", S);

    return 0;
}
