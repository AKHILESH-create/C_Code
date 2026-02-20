#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age:");
    scanf("%d", &age);
    if (age<18)
    {
        printf("you can't vote");
    }
    else 
    {
        printf("You can vote");

    }
    return 0;
}