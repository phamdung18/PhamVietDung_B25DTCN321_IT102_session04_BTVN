#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi, soDien;
    long tienDien = 0;

    printf("Nhap chi so cu: ");
    scanf("%d", &chiSoCu);

    printf("Nhap chi so moi: ");
    scanf("%d", &chiSoMoi);

    if (chiSoMoi < chiSoCu) {
        printf("Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }

    soDien = chiSoMoi - chiSoCu;

    if (0 <= soDien && soDien < 50) {
        tienDien = soDien * 10000;
    } else if (50 <= soDien && soDien < 100) {
        tienDien = soDien * 15000;
    } else if (100 <= soDien && soDien < 150) {
        tienDien = soDien * 20000;
    } else if (150 <= soDien && soDien < 200) {
        tienDien = soDien * 25000;
    } else if (200 <= soDien) {
        tienDien = soDien * 30000;
    }

    printf("\nSo dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %ld VND\n", tienDien);

    return 0;
}

