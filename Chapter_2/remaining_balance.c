#include <stdio.h>


int main (void)
{
    float loan, interestRate, monthlyPayment, loanAfterFirstPayment, loanAfterSecondPayment, loanAfterThirdPayment, balance, balanceAfterFirst, balanceAfterSecond, balanceAfterThird;

    puts("Enter amount of balance : ");
    scanf("%f", &balance);

    puts("Enter amount of loan : ");
    scanf("%f", &loan);

    puts("Enter a interest rate : ");
    scanf("%f", &interestRate);

    puts("Enter monthly payment : ");
    scanf("%f", &monthlyPayment);
    
    loanAfterFirstPayment =( (loan - monthlyPayment) + (loan * (100 + interestRate)) / 100);
    balanceAfterFirst = (balance - monthlyPayment);


    loanAfterSecondPayment =( (loan - monthlyPayment) + (loan * (100 + interestRate)) / 100);
    balanceAfterSecond = (balance - monthlyPayment);
    

    loanAfterThirdPayment =( (loan - monthlyPayment) + (loan * (100 + interestRate)) / 100);
    balanceAfterThird = (balance - monthlyPayment);

    printf("Balance after first payment : %.2f\n", balanceAfterFirst);
    printf("Loan after first payment : %.2f\n",loanAfterFirstPayment);

    printf("Balance after second payment : %.2f\n", balanceAfterSecond);
    printf("Loan after second payment : %.2f\n",loanAfterSecondPayment);

    printf("Balance after third payment : %.2f\n", balanceAfterThird);
    printf("Loan after third payment : %.2f\n",loanAfterThirdPayment);


    return 0 ;
}  