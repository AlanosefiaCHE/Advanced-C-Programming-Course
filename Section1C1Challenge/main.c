#include <stdio.h>


static double fileOnlyDouble = 3.1415;


float globalFloat = 2.718f;


static void fileOnlyFunction(void) {
    printf("Dit is een functie die alleen in deze file zichtbaar is.\n");
}

void exampleFunction() {
    
    static float staticLocalFloat = 1.234f;

    register int regInt = 42;

    int localInt = 10;

    printf("fileOnlyDouble: %f\n", fileOnlyDouble);
    printf("globalFloat: %f\n", globalFloat);
    printf("staticLocalFloat: %f\n", staticLocalFloat);
    printf("register int: %d\n", regInt);
    printf("local int: %d\n", localInt);

    fileOnlyFunction();
}

int main() {
    exampleFunction();
    return 0;
}
