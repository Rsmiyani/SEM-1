#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];

    printf("Enter a line of text: ");
    fgets(str, 1000, stdin);
    strrev(str);// str rev function is used for reverse string
    printf("Reversed string: %s\n", str);
    return 0;
}