#include <stdio.h>

int main()
{
     int num=123;

     //Normale pointer
     int *singlePointer = NULL;

     //Dubbel pointer
     int **doublePointer = NULL;


     singlePointer = &num;

     //
     doublePointer = &singlePointer;



     printf("\n Value of num is: %d", num);
     printf("\n Value of num using singlePointer is: %d", *singlePointer);
     printf("\n Value of num using doublePointer is: %d", **doublePointer);

  
     printf("\n Address of num is: %p", &num);
     printf("\n Address of num using singlePointer is: %p", singlePointer);
     printf("\n Address of num using doublePointer is: %p", *doublePointer);

  
     printf("\n Value of Pointer singlePointer is: %p", singlePointer);
     printf("\n Value of Pointer singlePointer using doublePointer is: %p", *doublePointer);


     printf("\n Address of Pointer singlePointer is:%p",&singlePointer);
     printf("\n Address of Pointer singlePointer using doublePointer is:%p",doublePointer);


     printf("\n Value of Pointer doublePointer is:%p",doublePointer);
     printf("\n Address of Pointer doublePointer is:%p",&doublePointer);

     return 0;
}
