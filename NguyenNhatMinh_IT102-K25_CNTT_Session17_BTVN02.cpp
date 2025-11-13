#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    int choice;
    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);   
    printf("\n===== MENU =====\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Lua chon cua ban: ");
    scanf("%d", &choice);
    if(choice == 1) {
        for(int i = 0; i < strlen(str); i++) {
            str[i] = toupper(str[i]);   
        }
        printf("Chuoi sau khi chuyen la: %s\n", str);
    } else if (choice == 2) {
        for(int i = 0; i < strlen(str); i++) {
            str[i] = tolower(str[i]);   
        }
        printf("Chuoi sau khi chuyen la: %s\n", str);
    } else {
        printf("Vui long nhap 1 hoac 2\n");
    }
    return 0;
}
