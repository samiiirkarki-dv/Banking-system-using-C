
#include <stdio.h> // Header file

// Function Declarations
void showBalance(double balance);
double deposit();
double withdraw(double balance);

int main()
{
    double balance = 0; // Initialize bank balance
    int choice; // Store user's choice

    do // Start do-while loop
    {
        printf("********** Nepal's Bank Pvt Ltd*********\n");
        printf("Enter your choice: \n");
        printf("1.Show Balance\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Exit\n");
        scanf("%d", &choice); // Get user's choice

        switch (choice) // Check selected option
        {
        case 1:
            showBalance(balance); // Function call
            break;

        case 2:
            balance += deposit(); // Function call and update balance
            showBalance(balance); // Display updated balance
            break;

        case 3:
            balance -= withdraw(balance); // Function call and update balance
            showBalance(balance); // Display updated balance
            break;

        case 4:
            printf("Thank you for visiting us!!\n");
            break;

        default:
            printf("Invalid Choice!!!\n");
            break;
        }

    } while (choice != 4); // Repeat until user chooses exit

    return 0; // End main function
}

// Function Definition: Display current balance
void showBalance(double balance)
{
    printf("Your current balance is: $%.2f\n", balance);
}

// Function Definition: Deposit money
double deposit()
{
    double amount = 0; // Store deposit amount
    printf("Enter the amount to deposit: ");
    scanf("%lf", &amount); // Get deposit amount

    if (amount > 0) // Check valid deposit amount
    {
        return amount; // Return deposit amount
    }
    else
    {
        printf("That's not a valid money!!\n");
        return 0; // Return zero for invalid deposit
    }
}

// Function Definition: Withdraw money
double withdraw(double balance)
{
    double amount = 0; // Store withdrawal amount
    printf("Enter the amount to be withdrawn: ");
    scanf("%lf", &amount); // Get withdrawal amount

    if (amount > balance) // Check available balance
    {
        printf("Invalid credits!!\n");
        return 0; // Return zero if balance is insufficient
    }
    else if (amount < 0) // Check for negative amount
    {
        printf("That's not a valid money!!\n");
        return 0; // Return zero for invalid withdrawal
    }
    else
    {
        return amount; // Return valid withdrawal amount
    }
}
