#include <stdio.h>
#include <stdlib.h>

int main()
{
    int value = 100;           // global
    void showValue() {
        int value = 50;        // local, same name
        printf("%d", value);   // 50
    }
    return 0;
}