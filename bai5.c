#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    int tuoi;
    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le!\n");
        return 1; 
    }

    if (tuoi < 6) {
        printf("Tre em duoi 6 tuoi: Mien phi!\n");
    } else if (tuoi >= 6 && tuoi <= 18) {
        printf("Hanh khach tu 6 den 18 tuoi: Giam 50%% gia ve:10000 .\n");
    } else if (tuoi >= 19 && tuoi <= 60) {
        printf("Hanh khach tu 19 den 60 tuoi: Tra du 100%% gia ve: 20000 .\n");
    } else { 
        printf("Nguoi tren 60 tuoi: Giam 30%% gia ve: 14000.\n");
    }
    textColor(14);
    printf(" - Thai CNTT6 - \n");
    return 0;
}

