#include <stdio.h>



int main (void)
{

    int value, solution;

    printf("Enter a value : ");
    scanf("%d", &value);
    
    solution = (value * value * value * value * value * 3) + (value * value * value * value * 2) + (value * value * value * -5) + (value * value * -1 ) + (value * 7) + (value * -6);

    printf("Solution is : %d", solution);

    return 0;
}
