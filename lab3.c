#include <stdio.h>
#include <string.h>

int main() {

    char str[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for(i = 0; i < len; i++) {
        rev[i] = str[len - i - 1];
    }

    rev[len] = '\0';

    if(strcmp(str, rev) == 0) {
        printf("%s is a Palindrome\n", str);
    }
    else {
        printf("%s is Not a Palindrome\n", str);
    }

    return 0;
}