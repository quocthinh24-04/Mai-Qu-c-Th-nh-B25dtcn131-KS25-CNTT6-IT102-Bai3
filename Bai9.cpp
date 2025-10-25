#include <stdio.h>

int main() {
    int n;
    double A;
    printf("Nhap n (so nguyen duong, n > 1): ");
    scanf("%d", &n);
    if (n <= 1) {
        printf("Loi: n phai lon hon 1.\n");
        return 1;
    }
    double term1 = 1.0 / ((double)(n - 1) * n);
    double term2 = 1.0 / ((double)n * (n + 1));
    double term3 = 1.0 / ((double)(n + 1) * (n + 2));
    A = term1 + term2 + term3;
    printf("Gia tri bieu thuc A = %.5f\n", A);

    return 0;
}
