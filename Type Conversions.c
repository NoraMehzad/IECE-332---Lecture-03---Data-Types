#include <stdio.h>
#include <stdlib.h>

int main() {
    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    int sum = 0;
    for (int i = 0; i < size; i++) {
        int tmp;
        printf("Enter integer: ");
        scanf("%d", &tmp);
        sum = sum + tmp;
    }
	double avg = sum / size; //Break point: sum and size are both integers, so the result will be an integer division, which may lead to loss of precision.
    printf("%d", avg);
    return EXIT_SUCCESS;
}

/*The issue in the code is that the average is calculated using integer division, 
which can lead to loss of precision.
To fix this:*/

// Implicit type conversion (data promotion):
#include <stdio.h>
#include <stdlib.h>

int main() {
    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    int sum = 0;
    for (int i = 0; i < size; i++) {
        int tmp;
        printf("Enter integer: ");
        scanf("%d", &tmp);
        sum = sum + tmp;
    }

    // Implicit type conversion (data promotion):
    // Make one operand a double so C automatically promotes the other.
    double dsize = size;          // int size -> double (implicit promotion)
    double avg = sum / dsize;     // int sum -> double (implicit promotion), then floating-point division

    printf("Average is %lf\n", avg);
    return EXIT_SUCCESS;
}

// Explicit type conversion (type casting):
#include <stdio.h>
#include <stdlib.h>

int main() {
    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    int sum = 0;
    for (int i = 0; i < size; i++) {
        int tmp;
        printf("Enter integer: ");
        scanf("%d", &tmp);
        sum = sum + tmp;
    }

    // Explicit type conversion (type casting):
    // Manually force one operand to double before the division.
    double avg = (double)sum / size;   // (double)sum casts int -> double; size is then promoted

    printf("Average is %lf\n", avg);
    return EXIT_SUCCESS;
}