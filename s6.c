#include <stdio.h>
#include <string.h>

int main() {
    char s[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    gets(s);
      

    len = strlen(s);

    for (i = 0; i < len; i++) {
        rev[i] = s[len - 1 - i];
    }


    printf("Reversed string: %s\n", rev);
    return 0;
}