#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    float heSoLuong, luong;
    int ngayCong, chucVu, phuCap = 0, thuong = 0;

    printf("He so luong: ");
    scanf("%f", &heSoLuong);

    printf("Ngay cong: ");
    scanf("%d", &ngayCong);

    printf("Chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    switch (chucVu) {
        case 1: phuCap = 500000; break;
        case 2: phuCap = 1000000; break;
        case 3: phuCap = 2000000; break;
        default:
        	textColor(14);
            printf("Chuc vu khong hop le!\n");
            return 1;
    }

    if (ngayCong > 26)
        thuong = (ngayCong - 26) * 200000;

    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;
    textColor(12);
    printf("Luong: %.0f VND\n", luong);
textColor(14);
printf(" - Thai CNTT6 - \n");
    return 0;
}

