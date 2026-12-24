#include <stdio.h>

int main() {
    int x;
    double y;
    printf("Enter an integer and a floating-point number: ");
    scanf("%d %f", &x, &y); // Bug in this line: y is initialised as double, so using %f for double instead of %lf
    printf("Integer: %d\n", x);
    printf("Double: %f\n", y); //Formate specifier for double should be %lf
    return 0;
}
/** 
Execution Result:
Enter an integer and a floating-point number: 5 1.23
Integer: 5
Double: 0.000000
/
