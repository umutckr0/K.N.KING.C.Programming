#include <stdio.h>



int main (void)
{

    int value, solution;

    printf("Enter a value : ");
    scanf("%d", &value);
    
    solution = ((((((((((value * 3) + 2) * value) - 5) * value) - 1 ) * value) + 7 ) * value ) - 6 );


    printf("Solution is : %d", solution);

    return 0;
}
