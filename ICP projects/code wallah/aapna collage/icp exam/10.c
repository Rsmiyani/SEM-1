#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char s[20];
    int l, k = 0, i = 0;

    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);
    
    l = strlen(s);

    // Loop through the string
    while (k < l) {
        if (!isspace(s[k])) {
            s[i] = s[k];
            i++;
        }
        k++;
    }

    // Null-terminate the string
    s[i] = '\0';

    printf("%s\n", s);
    return 0;
}