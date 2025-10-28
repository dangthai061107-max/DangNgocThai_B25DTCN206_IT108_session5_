#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    float a, b, ketqua;
    char op;

    printf("Nhap so thu nhat (a): ");
    scanf("%f", &a);

    printf("Nhap so thu hai (b): ");
    scanf("%f", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);  
    switch (op) {
        case '+':
            ketqua = a + b;
            printf("Ket qua: %.4f + %.4f = %.4f\n", a, b, ketqua);
            break;

        case '-':
            ketqua = a - b;
            printf("Ket qua: %.4f - %.4f = %.4f\n", a, b, ketqua);
            break;

        case '*':
            ketqua = a * b;
            printf("Ket qua: %.4f * %.4f = %.4f\n", a, b, ketqua);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0.\n");
            } else {
                ketqua = a / b;
                printf("Ket qua: %.4f / %.4f = %.4f\n", a, b, ketqua);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le.\n");
            break;
    }
    textColor(14);
    printf(" - Thai CNTT6 - \n");
    return 0;
}

