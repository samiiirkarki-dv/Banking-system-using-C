
#include <stdio.h>

void showBalance(double balance);
double deposit();
double withdraw(double balance);

int main()
{

    double balance = 0;
    int choice;

    do
    {
        printf("********** Nepal's Bank Pvt Ltd*********\n");
        printf("Enter your choice: \n");
        printf("1.Show Balance\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            showBalance(balance);
            break;
            ;

        case 2:
            balance += deposit();
            showBalance(balance);
            break;

        case 3:
            balance -= withdraw(balance);
            showBalance(balance);
            break;

        case 4:
            printf("Thank you for visiting us!!\n");
            break;

        default:
            printf("Invalid Choice!!!\n");
            break;
        }

    } while (choice != 4);

    return 0;
}

void showBalance(double balance)
{
    printf("Your current balance is: $%.2f\n", balance);
}
double deposit()
{
    double amount = 0;
    printf("Enter the amount to deposit: ");
    scanf("%lf", &amount);

    if (amount > 0)
    {
        return amount;
    }
    else
    {
        printf("That's not a valid money!!\n");
        return 0;
    }
}
double withdraw(double balance)
{
    double amount = 0;
    printf("Enter the amount to be withdrawn: ");
    scanf("%lf", &amount);

    if (amount > balance)
    {
        printf("Invalid credits!!\n");
        return 0;
    }
    else if (amount < 0)
    {
        printf("That's not a valid money!!\n");
        return 0;
    }
    else
    {
        return amount;
    }
}