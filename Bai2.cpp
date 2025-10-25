#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    printf("Nhap nhiet do theo do Celsius (C): ");
    scanf("%f", &celsius);
    fahrenheit = celsius * (9/5) + 32;
    printf("Nhiet do tuong duong theo do Fahrenheit (F) la: %.2f\n", fahrenheit);

    return 0;
}
