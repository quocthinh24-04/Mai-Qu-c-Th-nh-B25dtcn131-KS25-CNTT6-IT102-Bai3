#include <stdio.h>

int main() {
    int stt[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    char *hoTen[] = {
        "Nguyen Van A", "Nguyen Van B", "Nguyen Van C", "Nguyen Van D", "Nguyen Van E",
        "Nguyen Van F", "Nguyen Van G", "Nguyen Van H", "Nguyen Van I", "Nguyen Van K"
    };
    int tuoi[] = {20, 21, 18, 19, 22, 21, 23, 19, 18, 21};
    char *sdt[] = {
        "0904488481", "0904488482", "0904488483", "0904488484", "0904488485",
        "0904488486", "0904488487", "0904488488", "0904488489", "0904488480"
    };
    char *email[] = {
        "anv@rikkei.academy.com", "bnv@rikkei.academy.com", "cnv@rikkei.academy.com", "dnv@rikkei.academy.com", "env@rikkei.academy.com",
        "fnv@rikkei.academy.com", "gnv@rikkei.academy.com", "hnv@rikkei.academy.com", "inv@rikkei.academy.com", "knv@rikkei.academy.com"
    };
    
    int soLuongSV = 10;
    printf("\n");
    printf("-------------------------------------------------------------------------------------------------------------------\n");
    printf("|                                             DANH SACH SINH VIEN                                                 |\n");
    printf("-------------------------------------------------------------------------------------------------------------------\n");
    printf("| %-3s | %-16s | %-4s | %-13s | %-25s |\n", "STT", "Ho va ten", "Tuoi", "So dien thoai", "email");
    printf("-------------------------------------------------------------------------------------------------------------------\n");
    for (int i = 0; i < soLuongSV; i++) {
        printf("| %-3d | %-16s | %-4d | %-13s | %-25s |\n", 
               stt[i], hoTen[i], tuoi[i], sdt[i], email[i]);
    }
    printf("-------------------------------------------------------------------------------------------------------------------\n");

    return 0;
}
