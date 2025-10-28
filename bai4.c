#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    float thuNhap, thueSuat, thuePhaiDong;

    printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 0) {
        printf("Thu nhap khong hop le!\n");
    }

    if (thuNhap <= 5) {
        thueSuat = 5;
    } 
    else if (thuNhap <= 10) {
        thueSuat = 10;
    } 
    else {
        thueSuat = 15;
    }

    thuePhaiDong = thuNhap * (thueSuat / 100);

    printf("Thu nhap: %.2f trieu dong\n", thuNhap);
    printf("Thue suat: %.0f%%\n", thueSuat);
    printf("So thue phai dong: %.2f trieu dong\n", thuePhaiDong);
    
    textColor(14);
    printf(" - Thai CNTT6 - \n");
    return 0;
}

