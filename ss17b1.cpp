#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int l = 0, r = strlen(str) - 2;
    int ok = 1;

    while (l < r) {
        if (str[l] != str[r]) {
            ok = 0;
            break;
        }
        l++;
        r--;
    }

    if (ok) printf("La palindrome");
    else printf("Khong phai palindrome");

    return 0;
}
