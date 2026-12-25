#include <cstdio>

int main()
{
    double d = 375.82;
    int i = (int)d;     // 375: the fractional part is truncated

    //Casting int to char
    //int i = 375;
        char c = (char)i;   // 375: the value is truncated to fit in a char

    return 0;
}