#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    int c;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    printf("1. Chu hoa\n2. Chu thuong\nChon: ");
    scanf("%d", &c);

    for (int i = 0; str[i] != '\0'; i++) {
        if (c == 1) 
			str[i] = toupper(str[i]);
        else if (c == 2) 
			str[i] = tolower(str[i]);
    }

    printf("%s", str);
    return 0;
}
