#include <cstdio>

int main()
{
    int x = 5;
    double y = x + 2.5;   // x becomes 5.0, so y = 7.5

    // char promoted to int
    char c = 'A';
    int n = c;       // 65
    int m = c + 3;   // 68, which is 'D'

    //Mixed division
    double d = 7.5;
    int i = 5;
    double d2 = d / i;   // 1.5

    /* Where data is lost: Storing it in an int forces a conversion up the pyramid, from double to int.
The decimal part is cut off, not rounded, leaving 1.*/
    int i2 = d / i;      // 1, not 1.5


    return 0;
}
