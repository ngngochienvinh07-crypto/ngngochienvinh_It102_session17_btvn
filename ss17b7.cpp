#include <stdio.h>
#include <string.h>

int main() {
    char a[1000], b[1000];

    printf("Nhap chuoi A: ");
    fgets(a, sizeof(a), stdin);

    printf("Nhap chuoi B: ");
    fgets(b, sizeof(b), stdin);

    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    if (strstr(a, b) != NULL) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }

    return 0;
}
