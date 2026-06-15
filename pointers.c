#include <stdio.h>

int main()
{
    int i = 3, j = 5;

    printf("i address %u \n", &i);
    printf("i  %u \n", i);
    printf("i pointer %u \n", *&i);
    printf("i pointer in bracket %u \n", *(&i));
}