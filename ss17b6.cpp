#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char maxWord[1000];
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    int currentLen = 0;
    char currentWord[1000];

    for (int i = 0; i <= len; i++) {
        if (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            currentWord[currentLen] = str[i];
            currentLen++;
        } else {
            if (currentLen > 0) {
                currentWord[currentLen] = '\0';
                if (currentLen > maxLen) {
                    maxLen = currentLen;
                    strcpy(maxWord, currentWord);
                }
                currentLen = 0; 
            }
        }
    }

    printf("Tu dai nhat: %s\n", maxWord);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
