#include <stdio.h>

int main()
{
    struct studentData
    {
        char name[10];
        int age;
    };

    struct studentData student1 = {"Obama", 23};

    printf("%s %d", student1.name, student1.age);
}