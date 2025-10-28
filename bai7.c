#include <stdio.h>
#include <windows.h>

void textColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {
    char c;

    printf("Nhap vao 1 ki tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        printf("Chu hoa tuong ung: %c\n", c - 32);
    }
    else if (c >= 'A' && c <= 'Z') {
        printf("Chu thuong tuong ung: %c\n", c + 32);
    }
    else {
        printf("Khong phai chu cai.\n");
    }
    textColor(14);
    printf(" - Thai CNTT6 - \n");
    return 0;
}

