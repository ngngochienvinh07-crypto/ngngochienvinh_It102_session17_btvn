#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi 1: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi 2: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    int i = 0, same = 1;

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (tolower(str1[i]) != tolower(str2[i])) {
            same = 0;
            break;
        }
        i++;
    }

    if (same) 
		printf("Giong nhau");
    else 
		printf("Khac nhau");

    return 0;
}
