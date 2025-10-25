#include <stdio.h>
#include <math.h> 

int main() {
    float a, b;
    float S;
    printf("--- TINH GIA TRI BIEU THUC S ---\n"); 
    printf("Nhap a (so nguyen duong): ");
    scanf("%f", &a);
    printf("Nhap b (so nguyen duong): ");
    scanf("%f", &b);
    if (a < 0 || b < 0) {
        printf("Loi: a va b phai la so nguyen duong.\n");
        return 1; 
    }
    float giaTriTrongCan1 = a + sqrt(b) + 1.0; 
    float P1 = sqrt(giaTriTrongCan1);
    float canNhoNhat = sqrt(a * a + b * b);
    float giaTriTrongCan2 = b + canNhoNhat;
    float P2 = sqrt(giaTriTrongCan2);
    S = P1 + P2;
    printf("\n--- KET QUA ---\n");
    printf("Gia tri bieu thuc S = %.2f\n", S);

    return 0;
}
