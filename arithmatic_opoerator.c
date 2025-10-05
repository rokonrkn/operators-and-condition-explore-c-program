#include <stdio.h>
int main()
{
    int a, b ;

    scanf("%d %d", &a, &b);
    int sum = a + b;
    printf("The sum of %d \n", sum);
    int sub = a - b;
    printf("The sub of %d \n", sub);
    int mul = a * b;
    printf("The mul of %d \n", mul);
    int div = a / b;
    printf("The div of %d", div);

    return 0;
}