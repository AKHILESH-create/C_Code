#include <stdio.h>
#include <string.h>
int main()
{
    char str1[50];
    char str2[50];
    strcpy(str1, "Harry");
    strcpy(str2, "Rohan");
    strcat(str1, str2);
    printf("%s", str1);
    return 0;
}