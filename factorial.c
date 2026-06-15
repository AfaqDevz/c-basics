#include <stdio.h>

int main()
{
    int num, factorial = 1;

    printf("Enter the number \n");
    scanf("%d", &num);

    do
    {
        factorial *= num--;
    } while (num > 0);

    printf("the factorial is %d", factorial);

    return 0;
}