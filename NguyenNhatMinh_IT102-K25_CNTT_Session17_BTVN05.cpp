#include <stdio.h>
#include <string.h>
#include <ctype.h>

int strComparison(const char *str1, const char *str2) {
    while(*str1 && *str2) {
        if(tolower(*str1) != tolower(*str2)) {
            return 0; 
        }
        str1++;
        str2++;
    }
    return (*str1 == *str2); 
}

int main() {
    char str1[100];
    char str2[100];
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';
    if(strComparison(str1, str2)) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }
    return 0;
}
