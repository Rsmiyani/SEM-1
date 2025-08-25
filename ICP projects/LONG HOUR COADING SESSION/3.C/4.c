#include <stdio.h>
#include <string.h>

void main() {
    char bin[100];
    int n, i;

    printf("Enter a binary number: ");
    scanf("%s", bin);

    n = strlen(bin);

    for (i = n - 1; i >= 0; i--)  // we find first 1 in our binary number
    {
        if (bin[i] == '1')
         break; // if 1 find then break the loop so loop terminated
    }

    if (i == '0')
    {
        printf("2's complement: %s\n", bin);
    } else {
        for (int j = i - 1; j >= 0; j--)
        {
            bin[j] = (bin[j] == '0') ? '1' : '0'; // 1 change to 0 & 0 change to 1 after 1st 1
        }
        printf("2's complement: %s\n", bin);
    }
}
