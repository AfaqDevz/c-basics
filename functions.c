#include <stdio.h>

int calSum(int, int, int);

int main()
{
    int a, b, c, result;

    printf("Enter numbers \n");
    scanf("%d %d %d", &a, &b, &c);

    result = calSum(a, b, c);

    printf("%d", result);
    return 0;
}

int calSum(int x, int y, int z)
{
    int total = x + y + z;
    return (total);
}