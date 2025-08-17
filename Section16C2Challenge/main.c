#include <stdio.h>

// Drie simpele functies
void sayHello() {
    printf("Hello!\n");
}

void sayGoodbye() {
    printf("Goodbye!\n");
}

void saySomethingElse() {
    printf("Something else!\n");
}

int main() {
    // Definieer een function pointer die wijst naar een functie zonder parameters die void teruggeeft
    void (*funcPtr)();

    // Wijs de pointer toe aan sayHello en roep aan
    funcPtr = sayHello;
    funcPtr();  // Output: Hello!

    // Wijs de pointer toe aan sayGoodbye en roep aan
    funcPtr = sayGoodbye;
    funcPtr();  // Output: Goodbye!

    // Wijs de pointer toe aan saySomethingElse en roep aan
    funcPtr = saySomethingElse;
    funcPtr();  // Output: Something else!

    return 0;
}
