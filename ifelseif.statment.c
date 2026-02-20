#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age:");
    scanf("%d", &age);
    if(age<18)
    {
        printf("You can drive");
    }
    else if(age>=18 && age<=24)
    {
        printf("You are banned from driving");
    }
    else{
        printf("You can drive safely");
    }
    return 0;

}