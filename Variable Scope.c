#include <stdio.h>
#include <stdlib.h>

//Inavlid Code
int main()
{
    int x = 3;
    if (x > 0) {
        int a = 42;
    }
    printf("%d\n", a); // This will cause a compilation error because 'a' is out of scope here
    return 0;
}

//Valid Code

#include <stdio.h>

int main(void) {
    int x = 3;
    int a = 0;          // declare in outer scope

    if (x > 0) {
        a = 42;         // assign (no redeclaration)
    }

    printf("%d\n", a);  // now valid: prints 42
    return 0;
}

//Inavlid Code

#include <stdio.h>

int main() {
    printf("In main before increment: %d\n", counter);
    increment();
    printf("In main after increment: %d\n", counter);
    return 0;
}

int counter = 10;

void increment() {
    int counter = 0;
    counter++;
    printf("Inside increment: %d\n", counter);
}

/*
counter is used in main before it is declared. 
In C, a global variable must be declared before any function that uses it. 
counter is defined after main, so at the point main references it, 
the compiler has no idea what counter is → "counter undeclared".

increment() is called before it is declared/defined. 
main calls increment() before the compiler has seen its prototype or definition 
→ "implicit declaration of function increment" (an error in modern C, or at minimum a warning).

The increment() function shadows the global counter. 
Inside increment, int counter = 0; declares a new local variable that hides the global one. 
So counter++ increments the local copy (0 → 1), and the global counter stays 10. 
This is a logic bug (shadowing), not a compile error, 
but it means the program wouldn't do what the author intended even after fixing the compile errors.
*/

//Valid Code

#include <stdio.h>

int counter = 10;          // global declared BEFORE use

void increment(void);      // prototype before use

int main(void) {
    printf("In main before increment: %d\n", counter);
    increment();
    printf("In main after increment: %d\n", counter);
    return 0;
}

void increment(void) {
    counter++;             // modifies the global (no local shadow)
    printf("Inside increment: %d\n", counter);
}