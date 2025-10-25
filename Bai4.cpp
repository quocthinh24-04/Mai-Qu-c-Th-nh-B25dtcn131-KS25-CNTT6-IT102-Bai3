#include <stdio.h>

int main() {
    float diemToan, diemVan, diemAnh;
    float tongDiem, diemTrungBinh;
    printf("--- CHUONG TRINH TINH DIEM TRUNG BINH ---\n");
    printf("Nhap diem Toan: ");
    scanf("%f", &diemToan);
    printf("Nhap diem Van: ");
    scanf("%f", &diemVan);
    printf("Nhap diem Anh: ");
    scanf("%f", &diemAnh);
    tongDiem = diemToan + diemVan + diemAnh;
    diemTrungBinh = tongDiem / 3;
    printf("\n--- KET QUA ---\n");
    printf("Tong diem: %.2f\n", tongDiem);
    printf("Diem trung binh: %.2f\n", diemTrungBinh);

    return 0;
}
