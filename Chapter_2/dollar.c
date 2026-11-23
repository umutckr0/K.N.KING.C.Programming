#include <stdio.h>

int main (void)
{
    int amount, twentyBills, tenBills, fiveBills, oneBills, totalBills;

    puts("Enter an amount (integer) : ");
    scanf("%d", &amount);

    twentyBills = (amount / 20) ;
    amount = (amount - 20 * twentyBills);

    tenBills = (amount / 10); 
    amount = (amount - 10 * tenBills);

    fiveBills = (amount / 5);
    amount = (amount - 5 * fiveBills);

    oneBills = (amount / 1);
    amount = (amount - 1 * oneBills);

    totalBills = (twentyBills + tenBills + fiveBills + oneBills);

    printf("20 Bills: %d \n", twentyBills);
    printf("10 Bills: %d \n", tenBills);
    printf("5 Bills: %d \n", fiveBills);
    printf("1 Bills: %d \n", oneBills);

    printf("Total Bill Count : %d \n", totalBills);




    return 0 ;

}