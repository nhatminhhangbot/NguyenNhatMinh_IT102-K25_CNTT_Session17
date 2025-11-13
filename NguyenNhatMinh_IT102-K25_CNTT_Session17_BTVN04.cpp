#include <stdio.h>
#include <string.h>

int main() {
	char str[100];
	char charDelete;
	printf("Nhap chuoi: ");
	fgets(str, sizeof(str), stdin);
	printf("Nhap ky tu can xoa: ");
	scanf("%c", &charDelete);
	int i, j = 0;
	for(i = 0; str[i] != '\0'; i++) {
        if(str[i] != charDelete) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa la: %s\n", str, charDelete);
    return 0;
}
