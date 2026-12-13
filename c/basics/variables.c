#include <stdio.h>

int main(void){

    int age = 23;
    char letter = 'A';
    float ggs = 3.55f;
    double pi = 3.1415926535;

    printf("Age: %d\n", age);
    printf("First letter of the name: %c\n", letter);
    printf("Random cheez: %.2f\n", ggs);
    printf("Pi: %f\n", pi);

    printf("Size of Age: %zu bytes\n", sizeof(age));
    printf("Size of letter: %zu bytes \n", sizeof(letter));
    printf("Size of Cheez: %zu bytes \n", sizeof(ggs));
    printf("Size of Pi: %zu bytes\n", sizeof(pi));

    return 0;
}