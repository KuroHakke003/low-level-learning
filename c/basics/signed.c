#include <stdio.h>

int main(void){

    signed char a = -128;
    unsigned char b = 255;

    printf("A size is %zu\n", sizeof(a));
    printf("B size is %zu\n", sizeof(b));

    printf("A value is %hhd\n", a);
    printf("B value is %hhu\n", b);

    return 0;
}