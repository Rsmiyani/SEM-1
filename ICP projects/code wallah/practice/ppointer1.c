#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Value of ptr: %p\n", ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);

    *ptr = 20;

    printf("New value of num: %d\n", num);
    printf("Value pointed to by ptr after modification: %d\n", *ptr);

    return 0;
}