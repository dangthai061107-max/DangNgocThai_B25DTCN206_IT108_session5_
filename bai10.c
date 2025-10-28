#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    int kWh, loaiHo;
    float tienBacThang = 0, phuPhi = 0, tongTien = 0;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &kWh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (kWh <= 50) {
        tienBacThang = kWh * 1500;
    } else if (kWh <= 100) {
        tienBacThang = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

    switch (loaiHo) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }

    tongTien = tienBacThang + phuPhi;

    printf("\nTien dien bac thang: %.0f VND", tienBacThang);
    printf("\nPhu phi: %.0f VND", phuPhi);
    printf("\n=> Tong tien dien phai tra: %.0f VND\n", tongTien);

textColor(14);
printf(" - Thai CNTT6 - \n");
    return 0;
}

