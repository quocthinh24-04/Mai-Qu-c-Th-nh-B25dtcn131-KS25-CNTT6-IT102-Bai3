#include <stdio.h>

int main() {
    int n, tong = 0;
    printf("Nhap vao mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    tong += n % 10;
    n /= 10; // n = 123
    tong += n % 10;
    n /= 10; // n = 12
    tong += n % 10;
    n /= 10; // n = 1
    tong += n % 10;
    printf("Tong cac chu so la: %d\n", tong);

    return 0;
}
