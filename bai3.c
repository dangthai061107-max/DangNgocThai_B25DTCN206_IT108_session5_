#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    float diem;

    printf("nhap diem: ");
    scanf("%f", &diem);

    if (diem < 0 || diem > 10) {
        printf("vui long nhap tu 0 den 10.\n");
    } 
    else if (diem >= 8) {
        printf("hoc luc gioi\n");
    } 
    else if (diem >= 6.5) {
        printf("hoc luc kha\n");
    } 
    else if (diem >= 5) {
        printf("hoc luc trung binh\n");
    } 
    else {
        printf("hoc luc yeu\n");
    }
    textColor(14);
    printf(" - Thai CNTT6 - \n"); 
    return 0;
}

