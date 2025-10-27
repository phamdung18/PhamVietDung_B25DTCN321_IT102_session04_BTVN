#include <stdio.h>

int main() {
    int namSinh, tuoi;
    float diemTB;
    int namHienTai = 2025; 

    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        return 0; 
    }

    tuoi = namHienTai - namSinh;

    char *hocLuc;
    if (diemTB < 5.0) {
        hocLuc = "Yeu";
    } else if (diemTB <= 6.4) {
        hocLuc = "Trung binh";
    } else if (diemTB <= 7.9) {
        hocLuc = "Kha";
    } else {
        hocLuc = "Gioi";
    }

    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Hoc luc: %s\n", hocLuc);

    return 0;
}

