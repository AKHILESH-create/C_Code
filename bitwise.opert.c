#include <stdio.h>
int main()
{
    int A=60;
    int B=15;
    printf("Bitwise operator returned %d\n", A&B);
    printf("Bitwise operator returned %d\n", A|B);
    printf("Bitwise operator returned %d\n", ~B);
    printf("Bitwise operator returned %d\n", A<<B);
    printf("Bitwise operator returned %d\n", A>>B);
    return 0;
    
}