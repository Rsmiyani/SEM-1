
#include <stdio.h>

int main() {
    int rows ;
    printf("enter the number of rows :");
    scanf("%d",&rows);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < i; j++) {
            printf("0 ");
        }
        printf("1\n");
    }

    return 0;
}
