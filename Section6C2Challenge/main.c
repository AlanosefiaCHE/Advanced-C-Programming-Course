#include <stdio.h>
#include <stdlib.h>

struct myArray {
    int length;
    int array[];  
};

int main() {
    int n, i;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Dynamisch geheugen alloceren voor struct + array van n ints
    struct myArray *arrPtr = malloc(sizeof(struct myArray) + n * sizeof(int));
    if (arrPtr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Lengte instellen
    arrPtr->length = n;

    // Vul de array met dummy data (bijv. indexwaarde)
    for (i = 0; i < n; i++) {
        arrPtr->array[i] = i * 10;  // voorbeeld data: 0, 10, 20, ...
    }

    // Print de array elementen
    printf("Array elements: ");
    for (i = 0; i < arrPtr->length; i++) {
        printf("%d ", arrPtr->array[i]);
    }
    printf("\n");

    // Geheugen vrijmaken
    free(arrPtr);

    return 0;
}
