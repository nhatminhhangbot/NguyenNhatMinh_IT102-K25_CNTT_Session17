#include <stdio.h>
#include <string.h>

void getWordMax(char input[], int size) {
	int count = 0, maxCount = 0, firstChar = 0, lastChar = 0;
	for(int i = 0; i < size; i++) {
		if(input[i] == ' ') {
			if(count > maxCount) {
				maxCount = count;
				firstChar = i - count - 1;
				lastChar = i - 1;
			}
			count = 0;
		} else {
			count++;
		}
	}
	printf("Tu dai nhat la: ");
	for(int i = firstChar; i <= lastChar; i++) {
		printf("%c", input[i]);
	}
	printf(" dai %d ky tu \n", maxCount);
}
int main() {
	char str[100];
	printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
	int size = strlen(str);
	getWordMax(str, size);
	return 0;
}
