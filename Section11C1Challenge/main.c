#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

int addingNumbers(int nHowMany, ...);

int main(void) {

  printf( "\n\n Variadic functions: \n\n" );

  printf( "\n 10 + 20 = %d ", addingNumbers( 2, 10, 20 )  );
  printf( "\n 10 + 20 + 30 = %d ", addingNumbers( 3, 10, 20, 30 )  );
  printf( "\n 10 + 20 + 30 + 40 = %d ", addingNumbers( 4, 10, 20, 30, 40 )  );

  printf( "\n\n" );

  return 1;
}

int addingNumbers(int nHowMany, ...) {
   int nSum = 0;

   va_list intArgumentPointer; // definieert de lijst voor de argumenten
   va_start(intArgumentPointer, nHowMany); //initialiseert de lijst

    for( int i = 0; i < nHowMany; i++ ) {
        nSum += va_arg(intArgumentPointer, int); //haalt telkens het volgende argument op
    }

    va_end(intArgumentPointer); // sluit de lijst af

    return nSum;
}

