//WAF to check whether a character is present in a string or not.
#include <stdio.h>

int checkChar(char str[], char ch) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            return 1;   // found
        }
    }
    return 0;   // not found
}

int main() {
    char str[100], ch;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);   // space before %c to ignore newline

    if (checkChar(str, ch)) {
        printf("Character is present in the string.\n");
    } else {
        printf("Character is NOT present in the string.\n");
    }

    return 0;
}