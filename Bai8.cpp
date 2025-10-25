#include <stdio.h>

int main() {
    int n;
    int nghichDao = 0;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    nghichDao += (n % 10) * 1000;
    n /= 10; // n = 123
    nghichDao += (n % 10) * 100;
    n /= 10; // n = 12
    nghichDao += (n % 10) * 10;
    n /= 10; // n = 1
    nghichDao += (n % 10) * 1; 
    printf("So nghich dao la: %d\n", nghichDao);

    return 0;
}
